#include "ft_printf.h"
#include <stdio.h>  // pour printf original

int	main(void)
{
	int count1;
	int count2;

	char c = 'A';
	char *str = "Hello Azer!";
	int num = -12345;
	unsigned int unum = 4294967295; // UINT_MAX
	void *ptr = str;

	printf("============== TEST FT_PRINTF VS PRINTF ==============\n\n");

	// %c
	count1 = ft_printf("ft_printf: char = [%c]\n", c);
	count2 = printf("printf   : char = [%c]\n\n", c);
	printf("count -> ft_printf = %d | printf = %d\n\n", count1, count2);

	// %s
	count1 = ft_printf("ft_printf: string = [%s]\n", str);
	count2 = printf("printf   : string = [%s]\n\n", str);
	printf("count -> ft_printf = %d | printf = %d\n\n", count1, count2);

	// %d et %i
	count1 = ft_printf("ft_printf: int = [%d] | [%i]\n", num, num);
	count2 = printf("printf   : int = [%d] | [%i]\n\n", num, num);
	printf("count -> ft_printf = %d | printf = %d\n\n", count1, count2);

	// %u
	count1 = ft_printf("ft_printf: unsigned = [%u]\n", unum);
	count2 = printf("printf   : unsigned = [%u]\n\n", unum);
	printf("count -> ft_printf = %d | printf = %d\n\n", count1, count2);

	// %x et %X
	count1 = ft_printf("ft_printf: hex lower = [%x] | hex upper = [%X]\n", 3735928559u, 3735928559u);
	count2 = printf("printf   : hex lower = [%x] | hex upper = [%X]\n\n", 3735928559u, 3735928559u);
	printf("count -> ft_printf = %d | printf = %d\n\n", count1, count2);

	// %p
	count1 = ft_printf("ft_printf: pointer = [%p]\n", ptr);
	count2 = printf("printf   : pointer = [%p]\n\n", ptr);
	printf("count -> ft_printf = %d | printf = %d\n\n", count1, count2);

	// %%
	count1 = ft_printf("ft_printf: percent = [%%]\n");
	count2 = printf("printf   : percent = [%%]\n\n");
	printf("count -> ft_printf = %d | printf = %d\n\n", count1, count2);

	// cas NULL
	char *null_str = NULL;
	count1 = ft_printf("ft_printf: NULL string = [%s]\n", null_str);
	count2 = printf("printf   : NULL string = [%s]\n\n", null_str);
	printf("count -> ft_printf = %d | printf = %d\n\n", count1, count2);

	// test retour NULL format
	printf("ft_printf(NULL): ");
	count1 = ft_printf(NULL);
	printf("\nreturn value = %d (expected -1)\n\n", count1);

	printf("============== FIN DES TESTS ✅ ==============\n");
	return (0);
}
