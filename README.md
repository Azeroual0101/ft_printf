# ft_printf

**42 Network | 1337 Coding School | C Programming**

## 📖 Overview

**ft_printf** is a C programming project developed as part of the 42 Network curriculum at 1337 Coding School.

The objective is to recreate the behavior of the standard C library function `printf()`, implementing formatted output without relying on the original function.

This project focuses on **variadic functions, format string parsing, type conversions, memory management, and low-level output operations**.

## ✨ Features

- Custom implementation of the `printf()` function.
- Support for variadic arguments using `va_list`.
- Format string parsing and conversion specifier handling.
- Character, string, integer, hexadecimal, and pointer formatting.
- Output through the `write()` system call.
- Returns the total number of characters printed.
- Static library compilation using a Makefile.

## 🔤 Supported Format Specifiers

| Specifier | Description |
|---|---|
| `%c` | Prints a single character |
| `%s` | Prints a string |
| `%p` | Prints a pointer address in hexadecimal |
| `%d` | Prints a signed decimal integer |
| `%i` | Prints a signed integer |
| `%u` | Prints an unsigned decimal integer |
| `%x` | Prints an unsigned hexadecimal integer (lowercase) |
| `%X` | Prints an unsigned hexadecimal integer (uppercase) |
| `%%` | Prints a literal percent sign |

## 🛠️ Technologies & Concepts

| Technology / Concept | Description |
|---|---|
| C | Primary programming language |
| `stdarg.h` | Handling variadic function arguments |
| `va_list`, `va_start`, `va_arg`, `va_end` | Accessing variable arguments |
| `write()` | Low-level output |
| Pointers | Pointer representation and memory addresses |
| Number Conversion | Decimal and hexadecimal formatting |
| Makefile | Compilation automation |
| Static Libraries | Reusable compiled functions |

## 📂 Project Structure

```text
ft_printf/
├── Makefile
├── ft_printf.c
├── ft_printf.h
├── ft_format.c
├── ft_putchar.c
├── ft_puthex.c
├── ft_putnbr.c
├── ft_putptr.c
├── ft_putstr.c
└── ft_putunsignedint.c
```

### File Descriptions

| File | Responsibility |
|---|---|
| `ft_printf.c` | Main function and format string processing |
| `ft_printf.h` | Function prototypes and required includes |
| `ft_format.c` | Format specifier handling |
| `ft_putchar.c` | Character output |
| `ft_putstr.c` | String output |
| `ft_putnbr.c` | Signed integer output |
| `ft_putunsignedint.c` | Unsigned integer output |
| `ft_puthex.c` | Hexadecimal number output |
| `ft_putptr.c` | Pointer address formatting |
| `Makefile` | Compilation and library generation |

## ⚙️ Installation & Compilation

Clone the repository:

```bash
git clone https://github.com/Azeroual0101/ft_printf.git
cd ft_printf
```

Compile the project:

```bash
make
```

The Makefile typically generates the static library:

```text
libftprintf.a
```

Common Makefile commands:

```bash
make        # Compile the library
make clean  # Remove object files
make fclean # Remove object files and the library
make re     # Rebuild the library
```

## 💻 Usage

The function follows the standard `printf()` prototype:

```c
int ft_printf(const char *format, ...);
```

### Example

Create a `main.c` file:

```c
#include "ft_printf.h"

int main(void)
{
    int number = 42;

    ft_printf("Hello, 1337!\n");
    ft_printf("Character: %c\n", 'A');
    ft_printf("String: %s\n", "42 Network");
    ft_printf("Integer: %d\n", -42);
    ft_printf("Unsigned: %u\n", 42);
    ft_printf("Hexadecimal: %x\n", 255);
    ft_printf("Uppercase Hex: %X\n", 255);
    ft_printf("Pointer: %p\n", (void *)&number);
    ft_printf("Percent: %%\n");

    return (0);
}
```

Compile the test program:

```bash
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o test
```

Run:

```bash
./test
```

Example output:

```text
Hello, 1337!
Character: A
String: 42 Network
Integer: -42
Unsigned: 42
Hexadecimal: ff
Uppercase Hex: FF
Pointer: 0x...
Percent: %
```

The pointer address varies between executions.

## 🧠 How It Works

The `ft_printf()` implementation processes the format string character by character.

**1. Parse the format string**

The function iterates through the input string and identifies ordinary characters and format specifiers.

**2. Detect conversion specifiers**

When a `%` character is encountered, the following character determines which conversion to perform.

**3. Retrieve arguments**

Variadic arguments are accessed through `va_arg()` according to the detected specifier.

**4. Format the value**

Helper functions convert the arguments into their corresponding representations.

**5. Write the output**

The formatted data is printed using low-level output functions.

**6. Return the character count**

The function returns the total number of characters written.

### Execution Flow

```text
             ft_printf(format, ...)
                       |
                       v
              Initialize va_list
                       |
                       v
              Read format string
                       |
                       v
               Is character '%'?
                  /         \
                No           Yes
                |             |
                v             v
         Print character   Read specifier
                |             |
                |             v
                |       Select conversion
                |             |
                |             v
                |       Retrieve argument
                |             |
                |             v
                |       Format and print
                |             |
                +-------------+
                       |
                       v
              Update character count
                       |
                       v
              Continue until end
                       |
                       v
                Return count
```

## 🔢 Number Conversion

Decimal and hexadecimal representations are handled through dedicated helper functions.

For example, converting the decimal number `255`:

```text
Decimal:      255
Hexadecimal:  ff
Uppercase:    FF
```

Hexadecimal conversion uses base 16, with digits ranging from `0` to `9` and letters from `a` to `f` or `A` to `F`.

## 🧪 Testing

The implementation should be tested against the standard `printf()` function.

Important test scenarios include:

- Regular strings without format specifiers.
- Multiple format specifiers in one string.
- Positive, negative, and zero integer values.
- Minimum and maximum integer values.
- Unsigned integer boundaries.
- Hexadecimal conversions.
- Pointer addresses and null pointers.
- Empty strings.
- Literal percent characters.
- Return value accuracy.

### Compare with printf()

```c
#include "ft_printf.h"
#include <stdio.h>

int main(void)
{
    int original;
    int custom;

    original = printf("Number: %d\n", 42);
    custom = ft_printf("Number: %d\n", 42);

    printf("printf returned: %d\n", original);
    printf("ft_printf returned: %d\n", custom);

    return (0);
}
```

On Linux, Valgrind can also be used to check for memory-related issues:

```bash
valgrind --leak-check=full ./test
```

## 🎯 Learning Outcomes

Through this project, the following skills are developed:

- Understanding and implementing variadic functions.
- Parsing formatted strings.
- Manipulating pointers and memory addresses.
- Converting integers between numerical bases.
- Working with low-level output operations.
- Organizing C code into reusable functions.
- Building and linking static libraries.
- Writing maintainable and modular C programs.

## 📚 Resources

- [42 School](https://42.fr/en/homepage/)
- [printf(3) — Linux Manual](https://man7.org/linux/man-pages/man3/printf.3.html)
- [stdarg(3) — Linux Manual](https://man7.org/linux/man-pages/man3/stdarg.3.html)
- [write(2) — Linux Manual](https://man7.org/linux/man-pages/man2/write.2.html)
- [GNU Make Documentation](https://www.gnu.org/software/make/manual/)

---

**1337 Coding School — 42 Network**

*This project is part of the 42 Network curriculum, designed to develop a deeper understanding of formatted output, variadic functions, and low-level programming in C.*
