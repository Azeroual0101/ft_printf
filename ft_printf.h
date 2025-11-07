#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

// ---------- Fonctions de base ----------
int ft_putchar(char c);                      // Affiche un caractère
int ft_putstr(char *str);                    // Affiche une chaîne

// ---------- Fonctions pour les nombres ----------
int ft_putnbr(int number);                   // Affiche un entier signé (%d / %i)
int ft_putunsignedint(unsigned int number);     // Affiche un entier non signé (%u)
int ft_puthex(unsigned long number, char specifier); // Affiche un nombre en hex (%x / %X)
int ft_putptr(unsigned long pointer);        // Affiche une adresse mémoire (%p)

// ---------- Fonction principale ----------
int ft_printf(const char *format, ...);     // Fonction principale

// ---------- Fonction interne de parsing ----------
int ft_format(va_list args, char specifier); // Détermine quelle fonction appeler selon le type

#endif
