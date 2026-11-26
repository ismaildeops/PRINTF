*This project has been created as part of the 42 curriculum by ilaakoub.*

# ft_printf

## Description

ft_printf is my own version of the C function printf.

It builds a static library, libftprintf.a, that prints formatted text to the standard output and returns the number of characters printed.

Prototype:

int ft_printf(const char *format, ...);

Supported conversions:

%c : Prints a single character.

%s : Prints a string.

%p : Prints a pointer address (hexadecimal).

%d / %i : Prints a signed decimal integer.

%u : Prints an unsigned decimal integer.

%x : Prints a number in lowercase hexadecimal.

%X : Prints a number in uppercase hexadecimal.

%% : Prints a percent sign.

## Instructions

Compile the library:

make

Use it in your own program:

#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s, you are %d years old\n", "world", 42);
    return (0);
}

Other Makefile rules:

make clean     # remove object files
make fclean    # remove object files and libftprintf.a
make re        # recompile everything

## Resources

- `man 3 printf`
- `man 3 stdarg`
- AI usage: AI help me to understand how `va_list` works.
