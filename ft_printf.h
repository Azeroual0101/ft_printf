/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdazero <abdazero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 20:47:28 by abdazero          #+#    #+#             */
/*   Updated: 2025/11/11 21:21:19 by abdazero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int	ft_putchar(char c);
int	ft_putstr(char *str);
int	ft_putnbr(int number);
int	ft_putunsignedint(unsigned int number);
int	ft_puthex(unsigned long number, char specifier);
int	ft_putptr(unsigned long pointer);
int	ft_printf(const char *format, ...);
int	ft_format(va_list args, char specifier);

#endif
