/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsignedint.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdazero <abdazero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 21:16:02 by abdazero          #+#    #+#             */
/*   Updated: 2025/11/10 21:16:39 by abdazero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunsignedint(unsigned int number)
{
	int		count;
	char	c;

	count = 0;
	if (number >= 10)
		count += ft_putunsignedint(number / 10);
	c = (number % 10) + '0';
	count += ft_putchar(c);
	return (count);
}
