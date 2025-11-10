#include "ft_printf.h"

int ft_format(va_list args, char specifier)
{
    int count = 0;

    if (specifier == 'd' || specifier == 'i')
        count += ft_putnbr(va_arg(args, int));
    else if (specifier == 'c')
        count += ft_putchar(va_arg(args, int));  
    else if (specifier == 's')
        count += ft_putstr(va_arg(args, char *));
    else if (specifier == 'u')
        count += ft_putunsignedint(va_arg(args, unsigned int));
    else if (specifier == 'x' || specifier == 'X')
        count += ft_puthex(va_arg(args, unsigned int), specifier);
    else if (specifier == 'p')
        count += ft_putptr(va_arg(args, unsigned long));
    else if (specifier == '%')
        count += ft_putchar('%');
    else
        count += ft_putchar(specifier);

    return (count);
}

int is_valid_specifier(char c)
{
    return (c == 'c' || c == 's' || c == 'p' || c == 'd' ||
            c == 'i' || c == 'u' || c == 'x' || c == 'X' );
}

int ft_printf(const char *format, ...)
{
    int i = 0;
    int count = 0;
    va_list args;

    if (!format)
        return (-1);
    va_start(args, format);
    if (write(1,"",1) == -1)
        return(-1);
    while (format[i])
    {
        if (format[i] == '%' && format[i + 1])
        {
            i++;
            if (is_valid_specifier(format[i]))
                count += ft_format(args, format[i]);
            else
                count += ft_putchar(format[i]); // affiche le caractère invalide
        }
        else
        {
            count += ft_putchar(format[i]);
        }
        i++;
    }
    va_end(args);
    return (count);
}
