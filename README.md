*This project has been created as part of the 42 curriculum by kdas-nev.*

# ft_printf

## Description

ft_printf is a recode of the libc `printf()` function. The goal is to
learn how variadic functions work in C and to build a reusable,
well-structured printing function. The library, `libftprintf.a`,
exposes one function:

    int ft_printf(const char *, ...);

Supported conversions: `c s p d i u x X %`.

| Conversion | Output |
|---|---|
| `%c` | A single character |
| `%s` | A string (`(null)` if the pointer is NULL) |
| `%p` | A pointer in hexadecimal, prefixed with `0x` (`(nil)` if NULL) |
| `%d` / `%i` | A signed decimal integer |
| `%u` | An unsigned decimal integer |
| `%x` / `%X` | An unsigned hexadecimal number, lowercase / uppercase |
| `%%` | A percent sign |

The return value is the number of characters written, or -1 if a
`write` call fails.

## Instructions

Build the library (creates `libftprintf.a` at the root of the repository):

    make

Other rules: `make clean`, `make fclean`, `make re`.

To use it, add `#include "ft_printf.h"` to your source files and compile
with:

    cc -Wall -Wextra -Werror main.c -L. -lftprintf -o program

## Algorithm and data structure

### Algorithm: one pass over the format string

`ft_printf` reads the format string once, from left to right:

- A normal character is written straight away with `ft_printchar`.
- When it finds `%` followed by another character, it skips the `%` and
  sends the next character to `print_var`. This function is a dispatcher:
  it reads the next argument with `va_arg`, using the right type for that
  conversion, and calls the matching printer.

Each conversion has its own small function (`ft_printchar`,
`ft_printstr`, `ft_printnbr`, `ft_printhex`, `ft_printptr`). Adding a new
conversion only needs a new printer and one new line in `print_var`.

The cost is linear in the number of characters printed: every character
is written once, and nothing is scanned twice.

### Number conversion with recursion

`ft_printnbr` and `ft_printhex` print a number by calling themselves
with `n / base` first and then writing the last digit (`n % base`). The
recursion gives the digits in the right order (most significant first)
without a temporary buffer. The depth is small: at most 10 calls for a
decimal `int` and 16 for a 64-bit hexadecimal value.

- `ft_printnbr` takes a `long`, so one function serves `%d`, `%i` and
  `%u`: a `long` holds every `int` and every `unsigned int`, and `-n`
  does not overflow for `INT_MIN`.
- `ft_printhex` takes an `unsigned long`, so it serves `%x`, `%X` and
  `%p`: a pointer fits in an `unsigned long` on 64-bit systems. The digit
  set is passed as a parameter (`HEX_LOWER` or `HEX_UPPER`), so the same
  function prints both cases.

### Data structure: no buffer, two pieces of shared state

There is no output buffer and no `malloc`: every character goes straight
to `write`. This keeps the code short, with no memory to free and no
risk of leaks. The cost is one system call per character, which is
acceptable for this project.

The only state shared between the functions is:

- **`int *char_count`**: a pointer to the counter in `ft_printf`. Each
  printer adds to it when a `write` succeeds, so the total is right
  without every function returning a count.
- **`va_list *args`**: `print_var` receives a pointer to the `va_list`,
  so each `va_arg` moves the original list forward and the next
  conversion reads the next argument.

### Error handling

Every printer returns `0` on success and `-1` if `write` fails. The `-1`
goes back up through the recursion and the dispatcher, and `ft_printf`
stops and returns `-1`, like the real `printf`.

## Resources

**References**

- Linux manual pages: `man 3 printf`, `man 3 stdarg`, `man 2 write`
- GNU Make manual: https://www.gnu.org/software/make/manual/
- GeeksforGeeks, C programming: https://www.geeksforgeeks.org/c/c-programming-language/

**Use of AI**

All the functions were written by me. AI was used as a tutor and code
reviewer, for these tasks:

- **Explaining concepts** before and during the project: variadic
  functions (`va_start`, `va_arg`, `va_end`), why `%c` is read as `int`,
  and why pointers need `unsigned long`.
- **Reviewing my code after I wrote it**, checking logic and edge cases:
  the dispatcher in `ft_printf.c`, the `NULL` cases in `ft_printstr` and
  `ft_printptr`, and the recursion in `ft_printnbr` and `ft_printhex`.
- **Guiding specific bugs**: passing the `va_list` by pointer so it
  advances in `print_var`, and returning `-1` when `write` fails.
