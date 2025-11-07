#include "ft_printf.h"
#include  <stdio.h>

int ft_puthex(unsigned long number, char specifier)
{
    char    x[16]= "0123456789abcdef";
    char    X[16]= "0123456789ABCDEF";
    int     count;
    int    digit;

    count = 0;
    if (number >= 16)
    {
        count += ft_puthex(number / 16, specifier);
    }
    digit = number % 16;
    if (specifier == 'x')
    {
        write(1,&x[digit],1);
    } else
    {
        write(1,&X[digit],1);
    }  
    count++;
    return (count);
}