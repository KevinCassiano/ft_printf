/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printptr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 20:15:16 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/11/25 21:26:44 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printptr(void *ptr, int *char_count)
{
	if (!ptr)
		return (ft_printstr("(nil)", char_count));
	if (ft_printstr("0x", char_count) == -1)
		return (-1);
	return (ft_printhex((unsigned long)ptr, HEX_LOWER, char_count));
}
