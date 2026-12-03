/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 18:23:01 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/11/25 21:46:25 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_var(char c, va_list *args, int *char_count)
{
	if (c == 'c')
		return (ft_printchar(va_arg(*args, int), char_count));
	if (c == 's')
		return (ft_printstr(va_arg(*args, char *), char_count));
	if (c == 'p')
		return (ft_printptr(va_arg(*args, void *), char_count));
	if (c == 'd' || c == 'i')
		return (ft_printnbr(va_arg(*args, int), char_count));
	if (c == 'u')
		return (ft_printnbr(va_arg(*args, unsigned int), char_count));
	if (c == 'x')
		return (ft_printhex(va_arg(*args, unsigned int),
				HEX_LOWER, char_count));
	if (c == 'X')
		return (ft_printhex(va_arg(*args, unsigned int),
				HEX_UPPER, char_count));
	if (c == '%')
		return (ft_printchar('%', char_count));
	return (0);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	size_t	i;
	int		char_count;
	int		check;

	va_start(args, str);
	i = 0;
	char_count = 0;
	while (str[i])
	{
		if (str[i] == '%' && str[i + 1] != '\0')
			check = print_var(str[++i], &args, &char_count);
		else
			check = ft_printchar(str[i], &char_count);
		if (check == -1)
		{
			char_count = -1;
			break ;
		}
		i++;
	}
	va_end(args);
	return (char_count);
}
