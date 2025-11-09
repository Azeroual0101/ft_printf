#include "ft_printf.h"

int ft_putnbr(int number)
{
    int count;
    char c;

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

