/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdazero <abdazero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 21:09:08 by abdazero          #+#    #+#             */
/*   Updated: 2025/11/10 21:13:09 by abdazero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long number, char specifier)
{
	const char	*base;

	if (specifier == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	if (number >= 16)
		return (ft_puthex(number / 16, specifier)
			+ ft_putchar(base[number % 16]));
	return (ft_putchar(base[number % 16]));
}
