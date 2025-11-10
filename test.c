#include <stdio.h>
#include "ft_printf.h"

int main(void)
{
    int ret_ft;
    int ret_std;

    printf("====== TESTS ft_printf vs printf ======\n\n");

    // 1️⃣ Test de caractères
    ret_ft = ft_printf("FT : Char test: %c %c %c\n", 'A', 'Z', '!');
    ret_std = printf("STD: Char test: %c %c %c\n", 'A', 'Z', '!');
    printf("Return ft_printf = %d | printf = %d\n\n", ret_ft, ret_std);

    // 2️⃣ Test de chaînes
    ret_ft = ft_printf("FT : String test: %s %s\n", "Hello", "World");
    ret_std = printf("STD: String test: %s %s\n", "Hello", "World");
    printf("Return ft_printf = %d | printf = %d\n\n", ret_ft, ret_std);

    // 3️⃣ Test de pointeur
    void *ptr = &ret_ft;
    ret_ft = ft_printf("FT : Pointer test: %p\n", ptr);
    ret_std = printf("STD: Pointer test: %p\n", ptr);
    printf("Return ft_printf = %d | printf = %d\n\n", ret_ft, ret_std);

    // 4️⃣ Test d'entiers signés
    ret_ft = ft_printf("FT : Signed int test: %d %i\n", 42, -42);
    ret_std = printf("STD: Signed int test: %d %i\n", 42, -42);
    printf("Return ft_printf = %d | printf = %d\n\n", ret_ft, ret_std);

    // 5️⃣ Test d'entiers non signés
    ret_ft = ft_printf("FT : Unsigned test: %u %u\n", 0, 4294967295U);
    ret_std = printf("STD: Unsigned test: %u %u\n", 0, 4294967295U);
    printf("Return ft_printf = %d | printf = %d\n\n", ret_ft, ret_std);

    // 6️⃣ Test d'hexadécimal minuscule
    ret_ft = ft_printf("FT : Hex lower test: %x %x\n", 255, 4096);
    ret_std = printf("STD: Hex lower test: %x %x\n", 255, 4096);
    printf("Return ft_printf = %d | printf = %d\n\n", ret_ft, ret_std);

    // 7️⃣ Test d'hexadécimal majuscule
    ret_ft = ft_printf("FT : Hex upper test: %X %X\n", 255, 4096);
    ret_std = printf("STD: Hex upper test: %X %X\n", 255, 4096);
    printf("Return ft_printf = %d | printf = %d\n\n", ret_ft, ret_std);

    // 8️⃣ Test du symbole %
    ret_ft = ft_printf("FT : Percent test: %% %% %%\n");
    ret_std = printf("STD: Percent test: %% %% %%\n");
    printf("Return ft_printf = %d | printf = %d\n\n", ret_ft, ret_std);

    // 9️⃣ Test avec des valeurs NULL
    ret_ft = ft_printf("FT : NULL string: %s\n", (char *)NULL);
    ret_std = printf("STD: NULL string: %s\n", (char *)NULL);
    printf("Return ft_printf = %d | printf = %d\n\n", ret_ft, ret_std);

    // 🔟 Test combiné
    ret_ft = ft_printf("FT : Combo: %c %s %p %d %u %x %X %%\n", 
                        'A', "test", ptr, -123, 123U, 48879, 48879);
    ret_std = printf("STD: Combo: %c %s %p %d %u %x %X %%\n", 
                        'A', "test", ptr, -123, 123U, 48879, 48879);
    printf("Return ft_printf = %d | printf = %d\n\n", ret_ft, ret_std);

    printf("====== END OF TESTS ======\n");
    return 0;
}
