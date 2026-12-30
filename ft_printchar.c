/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printchar.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 18:51:22 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/12/30 15:55:25 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printchar(int c, int *char_count)
{
	unsigned char	ch;

	ch = (unsigned char)c;
	if (write(1, &ch, 1) == -1)
		return (-1);
	(*char_count)++;
	return (0);
}
