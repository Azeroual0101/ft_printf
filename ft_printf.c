#include "ft_printf.h"

int ft_format(va_list list, char specifier)
{
    int count;

    count = 0;
    if(specifier == 'd' || specifier == 'i')
        count = ft_putnbr(va_arg(list, int));
    else if (specifier == 'c')
        count = ft_putchar(va_arg(list, int));
    else if (specifier == 'u')
        count = ft_putunsignedint(va_arg(list,unsigned int));
    else if (specifier == 's')
        count = ft_putstr(va_arg(list,char *));
    else if (specifier == 'x' || specifier == 'X')
            count = ft_puthex(va_arg(list, unsigned int),specifier);
    else if (specifier == 'p')
            count = ft_putptr(va_arg(list, unsigned long));
	else if (specifier == '%')
		count += ft_putchar('%');
	else
		count += ft_putchar(specifier);
	return (count);
}