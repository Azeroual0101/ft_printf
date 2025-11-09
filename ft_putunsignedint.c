#include "ft_printf.h"

int ft_putunsignedint(unsigned int number)
{
    int count;
    char c;

    count = 0;
    if (number >= 10)
        count += ft_putunsignedint(number / 10);
    c = (number % 10) + '0';
    count += ft_putchar(c);
    return (count);
}
