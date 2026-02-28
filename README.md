*This project has been created as part of the 42 curriculum by srandro.*

## Description
The `ft_printf` project is part of the 42 curriculum and aims to recreate a simplified
version of the standard C printf function.The goal of this project is not to reimplement all features of printf, but to understand
its core mechanisms: variadic functions, format string parsing, low-level output using
write, and accurate character counting.This project focuses on building strong C foundations, modular design, and careful
memory and type handling.


## Instructions
### Compilation

To compile the library, run:
```bash
make
```
The project is compiled as a static library named `libftprintf.a`.

Available rules:
```bash
    make # to compile the library
    make clean # to remove objects files
    make fclean # to remove objects files and the library
    make re # to recompile everything
```

## Usage
The header `#include "ft_printf.h` was already included in each project.

You can create a `main.c` file with the following code:

```c
#include "ft_printf.h"

int	main()
{
	char	h = 'h';
	char	*s = "hey this is an example";
	int	n = 11213;
	unsigned int	nb1 = 45484 ,nb2 = 15, nb3 = 15;
	int pc = ft_printf("char: %c\nstring: %s\nint: %d\nunsigned int: %u\nhex x: %x\nhex X: %X\nptr : %p\npercent :%%\n", h, s, n, nb1, nb2, nb3, s + 3);
    ft_printf("The number of characters printed: %i\n", pc);
	return (0);
}
```
Make sure to link the library during compilation like so:
```bash
cc -Wall -Wextra -Werror main.c -L. libftprintf.a 
```
For this exemple we consider that the `main.c` and `libftprintf.a` are both int a same directory so that's why we did `-L.`
The `.` represents the local directory where the command is executed.

## Resources
### Technical references
- Linux man pages :
    - https://man7.org/linux/man-pages/man3/printf.3.html
    - https://en.cppreference.com/w/c/io/fprintf
    - https://www.geeksforgeeks.org/c/printf-in-c/

- C Libraries
    - https://www.cs.swarthmore.edu/~newhall/unixhelp/howto_C_libraries.html
- Parsing & flags
    - https://www.geeksforgeeks.org/c/format-specifiers-in-c/
- Variadic functions
    - https://en.cppreference.com/w/c/variadic.html
    - https://www.geeksforgeeks.org/c/variadic-functions-in-c/

### AI Usage
AI tools were used as a learning support, not as a source of ready-made solutions.
They were mainly used to verify understanding of edge cases, All code was written, reviewed, and understood by the author.
The project can be fully explained and reimplemented without AI assistance.

The project was developed with a focus on understanding, experimentation,
and `mainly peer learning`.
### Features / Supported conversions
For the mandatory part, the `ft_printf` function supports the following conversions:
- `%c` : character
- `%s` : string
- `%p` : pointer (hexadecimal)
- `%d` / `%i` : signed decimal integer
- `%u` : unsigned decimal integer
- `%x`: hexadecimal (lowercase)
- `%X` : hexadecimal (uppercase)
- `%%` : percent character

###  Technical choices / Algorithm explanation
The `ft_printf` function parses the format string character by character.
When a `%` is encountered, the next character is interpreted as a conversion specifier
and dispatched to a dedicated handler function.

Each handler:
- retrieves the argument using va_arg
- prints the value using low-level write-based utilities
- returns the number of characters written

A global counter is maintained to ensure ft_printf returns the exact number of printed
characters, mimicking the behavior of the original printf.