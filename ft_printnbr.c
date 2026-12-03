/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printnbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 21:38:35 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/11/25 21:51:23 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printnbr(long n, int *char_count)
{
	if (n < 0)
	{
		if (ft_printchar('-', char_count) == -1)
			return (-1);
		n = -n;
	}
	if (n >= 10)
	{
		if (ft_printnbr((n / 10), char_count) == -1)
			return (-1);
	}
	return (ft_printchar(((n % 10) + 48), char_count));
}
