#include "ft_printf.h"

int ft_putunsigned(unsigned int number)
{
    int count;
    char c;

    count = 0;

    if (number >= 10)
    {
        count += ft_putunsigned(number / 10);
    }
    c = number % 10 + '0';
    write(1,&c,1);
    count++;
    return (count);
}