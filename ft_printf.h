/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 18:25:24 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/12/30 15:58:17 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

# define HEX_LOWER "0123456789abcdef"
# define HEX_UPPER "0123456789ABCDEF"

int	ft_printf(const char *str, ...);
int	ft_printchar(int c, int *char_count);
int	ft_printstr(char *str, int *char_count);
int	ft_printptr(void *ptr, int *char_count);
int	ft_printhex(unsigned long n, const char *base, int *char_count);
int	ft_printnbr(long n, int *char_count);

#endif
