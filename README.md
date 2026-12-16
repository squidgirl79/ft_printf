*This project has been created as part of the 42 curriculum by embrugge.*

# ft_printf

## Description

This project is a simplified implementation of the printf function.
It aims to teach about variatic functions, allowing functions to be passed an arbitrary amount of parameters.

### Algorithm explanation
This version of the project uses malloc to allocate space for each converted string,
to allow for more efficient system write calls.
The strings are allocated using a modified implementation of strdup and itoa.

## Instructions

### Compiling the library
The ft_printf repository comes with a Makefile. 
Run `make` with any one of the following parameters: 
> `all` - Compiles the library

> `clean` - Removes all compiled object files

> `fclean` - Removes all object files and the library archive

> `re` - Recompiles the library, removing object files and library first 

### Using the function
At the beginning of your file:
`#include "path/to/ft_printf.h"`

Then compile your project with `libftprintf.a` as one of the parameters.

## Resources

No AI was used in this project.

The [man page](https://linux.die.net/man/3/va_arg) for va_arg provided useful explanations and examples on variatic functions.

My peers at Codam that helped me and provided motivation and support: 
> `vcoevert`

> `cklos`

> `biversen`

> `mde-beer` 
