#include <stdio.h>
#include <stdarg.h>

void ft_printf(const char *format ,...)
{
    int i;

    i = 0;
    while (format[i])
    {
        /* code */
    }
    
}

int main()
{
    int count ;
    char str[] = "produit = aaaa6";
    count = printf("produit = %d\n", 6);

    printf("count = %zu\n",count - sizeof(str));
    
    return (0);
}