*This project has been created as part of the 42 curriculum by doallard*

# Libft

## Description

Libft is a custom C library developed as part of the 42 School curriculum.

The objective of this project is to recreate several standard C library functions and develop additional utility functions in order to build a reusable library.

This project also aims to strengthen my understanding of memory management, pointers, strings and data structures in C.

## Functions

The library contains several categories of functions:

### Libc functions

Reimplementations of standard C library functions.

- Character checking and conversion
- Memory manipulation
- String manipulation
- Conversion functions

### Additional functions

Utility functions created to extend the library.

- String manipulation
- Memory allocation and management
- String splitting and conversion

Linked Lists
Implementation of singly linked list functions to create, manipulate, modify and delete linked lists.
This part focuses on structures, pointers and dynamic memory management.

## Compilation

To compile the library, run:

```bash
make
```

This generates the `libft.a` static library.

## Usage

Include the library header in your C source file:

```c
#include "libft.h"
```

Compile your program with the library:

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```

## Makefile rules

| Command | Description |
|---|---|
| `make` | Compiles the library |
| `make clean` | Removes object files |
| `make fclean` | Removes object files and the library |
| `make re` | Rebuilds the library |
| `make bonus` | Compiles bonus functions, if implemented |

## Project structure

- `libft.h`: Library header containing function prototypes.
- `Makefile`: Compilation rules.
- `*.c`: Source files containing the library functions.

## Ressources

- Man
- Google
- https://42-cursus.gitbook.io/guide/0-rank-00/libft
- Frien :D

## Author

**Login:** doallard

**School:** 42 Le Havre
