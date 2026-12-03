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

## Resources

**References**

- Linux manual pages: `man 3 printf`, `man 3 stdarg`, `man 2 write`
- GNU Make manual: https://www.gnu.org/software/make/manual/
- GeeksforGeeks, C programming: https://www.geeksforgeeks.org/c/c-programming-language/

**Use of AI**

AI was used as a tutor and code reviewer, mainly to:

- Validate my solutions after I wrote them, checking logic and edge cases.
- Guide me through specific bugs and explain concepts (`va_list` handling,
  `va_arg` types, `unsigned long` for pointers, base conversion).