/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printhex.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 19:43:30 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/11/25 21:27:18 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printhex(unsigned long n, const char *base, int *char_count)
{
	if (n >= 16)
	{
		if (ft_printhex((n / 16), base, char_count) == -1)
			return (-1);
	}
	return (ft_printchar(base[n % 16], char_count));
}
