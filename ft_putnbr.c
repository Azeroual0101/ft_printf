/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdazero <abdazero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 21:13:22 by abdazero          #+#    #+#             */
/*   Updated: 2025/11/10 21:14:10 by abdazero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int number)
{
	int		count;
	char	c;

	count = 0;
	if (number == -2147483648)
		return (write(1, "-2147483648", 11));
	if (number < 0)
	{
		count += ft_putchar('-');
		number = -number;
	}
	if (number >= 10)
		count += ft_putnbr(number / 10);
	c = number % 10 + '0';
	count += ft_putchar(c);
	return (count);
}
