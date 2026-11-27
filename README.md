*This project has been created as part of the 42 curriculum by ilaakoub.*

# ft_printf

## Description

**ft_printf** is a recode of the C standard library function `printf()`.
The goal is to learn how variadic functions work in C (`va_list`,
`va_start`, `va_arg`, `va_end`) and to build a clean, extensible library.

The function prototype is:

```c
int ft_printf(const char *format, ...);
```

It returns the number of characters printed, like the original `printf()`.

### Supported conversions

- `%c`: a single character.
- `%s`: a string.
- `%p`: a `void *` pointer in hexadecimal.
- `%d`: a signed decimal integer.
- `%i`: a signed integer in base 10.
- `%u`: an unsigned decimal integer.
- `%x`: an unsigned integer in lowercase hexadecimal.
- `%X`: an unsigned integer in uppercase hexadecimal.
- `%%`: a percent sign.

The buffer management of the original `printf()` is intentionally not
implemented.

## Instructions

### Compilation

The library is built with `cc` and the flags `-Wall -Wextra -Werror`.

```bash
make        # builds libftprintf.a at the root of the repository
make clean  # removes object files
make fclean # removes object files and libftprintf.a
make re     # fclean + all
```

The library is created with the `ar` command.

### Usage

Include the header and link against the library:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s! You are number %d (0x%x).\n", "World", 42, 42);
    return (0);
}
```

```bash
cc main.c -L. -lftprintf -o test
./test
```

### Project structure

```
- Makefile
- README.md
- ft_printf.h
- ft_printf.c      # main function: parses the format string
- ft_putstr.c      # %s
- ft_putnbr.c      # %d %i
- ft_putnbr_u.c    # %u
- ft_puthex.c      # %x %X
- ft_putptr.c      # %p
```

## Algorithm and data structure

**Algorithm.** `ft_printf` walks through the format string one character
at a time:

1. If the character is not `%`, it is written directly with `write()`.
2. If it is `%`, the next character is read as the conversion specifier
   and dispatched to a dedicated function (`ft_putstr`, `ft_putnbr`, etc.).
3. Each helper retrieves its argument with `va_arg()`, prints it and
   returns the number of characters written.
4. The main function accumulates these counts and returns the total.

**Why this design.**

- A dispatcher keeps one function per conversion, so adding a new
  specifier means adding one function and one branch.
- Returning the printed length from every helper avoids a global variable
  and keeps the code compatible with the Norm.
- Numbers are printed recursively in the requested base, which needs no
  call to `malloc`, so there are no leaks.
- `%p` is handled as an `unsigned long` converted to hexadecimal, with
  `(nil)` printed for a `NULL` pointer (matching the behavior of glibc's
  `printf`).

**Data structures.** No complex data structure is needed: only the
`va_list`, the format string pointer, and an `int` counter for the number
of characters printed.

## Resources

### References

- `man 3 printf`
- `man 3 stdarg`
- [Variadic functions in C (cppreference)](https://en.cppreference.com/w/c/variadic)

### Use of AI

- AI was used to explain the context of variadic functions and how
  `va_list` behaves.
- AI was used to suggest edge cases to test.