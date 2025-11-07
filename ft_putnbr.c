#include "ft_printf.h"

int ft_putnbr(int number)
{
    int count;
    char c;

    count = 0;
    if (number == -2147483648)
    {
        write(1, "-2147483648", 11);
        return (11);
    }
    if (number < 0)
    {
        write(1, "-", 1);
        number = -number;
        count++;
    }
    if (number >= 10)
        count += ft_putnbr(number / 10);

    c = number % 10 + '0';
    write(1, &c, 1);
    count++;

    return (count);
}
