#include "ft_printf.h"

int ft_putptr(unsigned long pointer)
{
    int count;

    if (pointer == 0)
    {
        write(1, "(nil)", 5);
        return (5);
    }
    count = 0;
    write(1, "0x", 2);
    count += 2;
    count += ft_puthex(pointer,'x');
    return (count);
}