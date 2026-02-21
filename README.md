# ft_printf - 42 Project

*this project has been created as part of the 42 curriculum by ymarmoud@gmail.com.*

## Description

`ft_printf` is a reimplementation of the standard C library function `printf`.
The purpose of this project is to deepen the understanding of:
- variadic functions in C,
- formatted output processing,
- low-level input/output using the `write` system call,
- and modular program design.


This project reproduces the core behavior of `printf` by parsing a format string
and handling multiple conversion specifiers, while respecting the constraints
and coding standards imposed by the 42 curriculum.

Supported conversions:
- `%c` character
- `%s` string
- `%p` pointer address
- `%d` / `%i` signed decimal integer
- `%u` unsigned decimal integer
- `%x` / `%X` hexadecimal integer
- `%%` percent sign

---
## Instructions

### Compilation

The project is compiled into a static library named `libftprintf.a`.

To compile the project:
```bash
make
```
### Compilation

To use ft_printf in your own C project:

1.Include the header file in your code: `#include "ft_printf.h"`.

2.Compile your program with the library:

```bash
cc my_program.c -L. -lftprintf -o my_program
```

# Summary: 
You will recode printf. Fortunetaly
you will be able to reuse it in future projects as a legit function of your libft. You will
mainly learn how to use variadic arguments.
