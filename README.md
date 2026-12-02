*This project has been created as part of the 42 curriculum by mathain.*

# Libft

## Description

Libft is the first C programming project in the 42 school curriculum.
Its goal is to recreate a personal C library, `libft.a`, which reimplements functions from the standard library `libc` as well as additional utility functions. This library is intended to be reused in subsequent projects in the curriculum.

The project allows students to:
- gain a thorough understanding of how standard functions work by reading their documentation (`man`) and reproducing their exact behavior, including in edge cases.
- manipulate memory and pointers (`memcpy`, `memcmp`, ...).
- develop rigor: adherence to the 42 Norm, error handling, absence of memory leaks.
- learn to create a static library with `ar` and to automate compilation with a `Makefile`.

## Instructions

### Requirements
- A C compiler, such as `cc` or `gcc`.
- `make`.
- Standard Unix development tools, including `ar`.

### Compilation
```bash
make        # compile and generate libft.a
make clean  # remove object files
make fclean # remove object files and libft.a
make re     # rebuild everything
```

### Using the library
Include `libft.h` in your C source file and link `libft.a` when compiling your program.

Example (`main.c`):

```c
#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char *str;

    str = ft_strdup("Hello, 42!");
    if (!str)
        return (1);
    printf("%s\n", str);
    free(str);
    return (0);
}
```

Compile the program:

```bash
cc -Wall -Wextra -Werror main.c libft.a
```

Run it:

```bash
./a.out
```

Expected output:

```text
Hello, 42!
```

## Library Overview

### Character Checks

| Function | Description |
|---|---|
| `ft_isalpha` | Checks whether a character is alphabetic. |
| `ft_isdigit` | Checks whether a character is a decimal digit. |
| `ft_isalnum` | Checks whether a character is alphanumeric. |
| `ft_isascii` | Checks whether a value belongs to the ASCII character set. |
| `ft_isprint` | Checks whether a character is printable. |

### String Manipulation

| Function | Description |
|---|---|
| `ft_strlen` | Returns the length of a string. |
| `ft_strchr` | Finds the first occurrence of a character. |
| `ft_strrchr` | Finds the last occurrence of a character. |
| `ft_strncmp` | Compares two strings up to a specified length. |
| `ft_strnstr` | Searches for a sub-string within a specified length. |
| `ft_strlcpy` | Copies a string with size control. |
| `ft_strlcat` | Appends a string with size control. |
| `ft_strdup` | Creates a dynamically allocated copy of a string. |
| `ft_substr` | Extracts a sub-string. |
| `ft_strjoin` | Joins two strings into a new string. |
| `ft_strtrim` | Removes specified characters from the beginning and end of a string. |
| `ft_split` | Splits a string using a delimiter. |
| `ft_itoa` | Converts an integer into a string. |
| `ft_strmapi` | Creates a new string by applying a function to each character. |
| `ft_striteri` | Applies a function to each character, modifying the original string. |

### Memory Manipulation

| Function | Description |
|---|---|
| `ft_memset` | Fills a memory area with a specified byte. |
| `ft_bzero` | Sets a memory area to zero. |
| `ft_memcpy` | Copies bytes between non-overlapping memory areas. |
| `ft_memmove` | Copies bytes while handling overlapping memory areas. |
| `ft_memchr` | Searches for a byte in a memory area. |
| `ft_memcmp` | Compares two memory areas. |
| `ft_calloc` | Allocates memory and initializes it to zero. |

### Conversion

| Function | Description |
|---|---|
| `ft_atoi` | Converts the initial portion of a string into an integer. |
| `ft_tolower` | Converts an uppercase letter to lowercase. |
| `ft_toupper` | Converts a lowercase letter to uppercase. |

### File Descriptor Output

| Function | Description |
|---|---|
| `ft_putchar_fd` | Writes a character to a file descriptor. |
| `ft_putstr_fd` | Writes a string to a file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor. |
| `ft_putnbr_fd` | Writes an integer to a file descriptor. |

### Linked list

| Function | Description |
|---|---|
| `ft_lstnew` | Allocates memory and returns a new node. |
| `ft_lstadd_front` | Adds the node `new` at the beginning of the list. |
| `ft_lstsize` | Counts the number of nodes in the list. |
| `ft_lstlast` | Returns the last node of the list. |
| `ft_lstadd_back` | Adds the node `new` at the end of the list. |
| `ft_lstdelone` | Frees the content of a node using `del`, then frees the node itself. |
| `ft_lstclear` | Deletes and frees a node and all its successors using `del` and `free`, then sets the list pointer to `NULL`. |
| `ft_lstiter` | Applies the function `f` to the content of each node. |
| `ft_lstmap` | Builds a new list by applying `f` to the content of each node. `del` frees the new content if an allocation fails. |

## Resources

### Writing the README

* [Basic writing and formatting syntax — GitHub Docs](https://docs.github.com/en/get-started/writing-on-github/getting-started-with-writing-and-formatting-on-github/basic-writing-and-formatting-syntax) — Markdown syntax supported on GitHub.
* [Markdown in Visual Studio Code](https://code.visualstudio.com/docs/languages/markdown) — Editing and previewing Markdown in VS Code.

### C language fundamentals

* [Beej's Guide to C Programming](https://beej.us/guide/bgc/) — Free tutorial covering pointers, pointers to pointers, `void *`, strings, memory and function pointers.
* [C reference: standard library headers — cppreference](https://en.cppreference.com/w/c/header) — Standard C headers and functions.
* [The GNU C Library manual](https://www.gnu.org/software/libc/manual/) — Reference for glibc functions.
* [Byte strings (`<string.h>`) — cppreference](https://en.cppreference.com/w/c/string/byte) — Overview of string and memory function behaviors.
* [`restrict` type qualifier — cppreference](https://en.cppreference.com/w/c/language/restrict) — Why the subject forbids it in our prototypes.
* [Struct declaration and `typedef` — cppreference](https://en.cppreference.com/w/c/language/struct) — Used to define the `t_list` structure.
* [Storage duration and linkage — cppreference](https://en.cppreference.com/w/c/language/storage_duration) — `static` helper functions and why global variables are forbidden.
* [Once-only headers — GNU CPP manual](https://gcc.gnu.org/onlinedocs/cpp/Once-Only-Headers.html) — Include guards in `libft.h`.
* [Recursion — Wikipedia](https://en.wikipedia.org/wiki/Recursion_(computer_science)) — Used for `ft_putnbr_fd`.

### Typecasting, types and pointers

* [C typecasting — GeeksforGeeks](https://www.geeksforgeeks.org/c/c-typecasting/) — Implicit and explicit conversions.
* [Les pointeurs — Zeste de Savoir](https://zestedesavoir.com/tutoriels/755/le-langage-c-1/1043_aggregats-memoire-et-fichiers/4277_les-pointeurs/) — Pointers explained in French.
* [Pointers — cppreference](https://fr.cppreference.com/cpp/language/pointer) — Pointer syntax and semantics.
* [`const` and `volatile` pointers — Microsoft Learn](https://learn.microsoft.com/fr-fr/cpp/cpp/const-and-volatile-pointers?view=msvc-170) — Qualifiers on pointers.
* [`const void *` vs `void *` — Stack Overflow](https://stackoverflow.com/questions/5547131/c-question-const-void-vs-void) — Why some libc prototypes take `const void *`.

### Operators, evaluation order and undefined behavior

* [Operator precedence — cppreference](https://en.cppreference.com/w/c/language/operator_precedence) — Precedence and associativity in C.
* [Order of evaluation — cppreference](https://en.cppreference.com/w/c/language/eval_order) — Sequence points and unspecified evaluation order.
* [Precedence and order of evaluation — Microsoft Learn](https://learn.microsoft.com/en-us/cpp/c-language/precedence-and-order-of-evaluation) — Complementary explanation of precedence rules.
* [Undefined behavior — cppreference](https://en.cppreference.com/w/c/language/behavior) — Invalid accesses, overflow, unsequenced modifications.

### Integers and limits

* [Numeric limits — cppreference](https://en.cppreference.com/w/c/types/limits) — `INT_MIN` / `INT_MAX`, relevant for `ft_atoi`, `ft_itoa` and `ft_putnbr_fd`.
* [Two's complement — Wikipedia](https://en.wikipedia.org/wiki/Two%27s_complement) — Why `-INT_MIN` cannot be represented as an `int`.

### Libc function references (man pages)

Use `man` first (RTFM!), then these online versions:

* [Linux man-pages](https://man7.org/linux/man-pages/) — C library functions and system calls.
* [string(3)](https://man7.org/linux/man-pages/man3/string.3.html) — Index of string and memory functions.
* [memset(3)](https://man7.org/linux/man-pages/man3/memset.3.html), [memcpy(3)](https://man7.org/linux/man-pages/man3/memcpy.3.html), [memmove(3)](https://man7.org/linux/man-pages/man3/memmove.3.html), [memchr(3)](https://man7.org/linux/man-pages/man3/memchr.3.html), [memcmp(3)](https://man7.org/linux/man-pages/man3/memcmp.3.html) — Memory functions.
* [memchr — koor.fr](https://koor.fr/C/cstring/memchr.wp) — `memchr` explained in French.
* [strlen(3)](https://man7.org/linux/man-pages/man3/strlen.3.html), [strchr(3)](https://man7.org/linux/man-pages/man3/strchr.3.html), [strncmp(3)](https://man7.org/linux/man-pages/man3/strncmp.3.html), [strdup(3)](https://man7.org/linux/man-pages/man3/strdup.3.html) — String functions.
* [bzero(3)](https://man7.org/linux/man-pages/man3/bzero.3.html) — Zeroing memory.
* [isalpha(3)](https://man7.org/linux/man-pages/man3/isalpha.3.html), [toupper(3)](https://man7.org/linux/man-pages/man3/toupper.3.html) — Character classification and case conversion.
* [atoi(3)](https://man7.org/linux/man-pages/man3/atoi.3.html) — String to integer conversion.
* [strlcpy(3) — OpenBSD](https://man.openbsd.org/strlcpy.3) — Reference behavior of `strlcpy` and `strlcat` (not in glibc).
* [strnstr(3) — FreeBSD](https://man.freebsd.org/cgi/man.cgi?query=strnstr) — Reference behavior of `strnstr` (not in glibc).
* [libbsd](https://libbsd.freedesktop.org/wiki/) — BSD functions on glibc systems, used to compare against the originals.
* [malloc(3)](https://man7.org/linux/man-pages/man3/malloc.3.html) — `malloc`, `calloc` and `free`.
* [write(2)](https://man7.org/linux/man-pages/man2/write.2.html) — System call behind the `ft_put*_fd` functions.
* [File descriptor — Wikipedia](https://en.wikipedia.org/wiki/File_descriptor) — Concept of file descriptors (`stdin`, `stdout`, `stderr`).

### Data structures (linked lists)

* [Linked list in C — GeeksforGeeks](https://www.geeksforgeeks.org/c/linked-list-in-c/) — Concepts behind the `ft_lst*` functions.
* [Stockez les données avec les listes chaînées — OpenClassrooms](https://openclassrooms.com/fr/courses/19980-apprenez-a-programmer-en-c/19733-stockez-les-donnees-avec-les-listes-chainees) — Linked lists explained in French.

### Libraries and build tools

* [Static library — Wikipedia](https://en.wikipedia.org/wiki/Static_library) — What `libft.a` is and how it is linked.
* [ar — GNU Binutils](https://sourceware.org/binutils/docs/binutils/ar.html) — Creating the static library (`libtool` is forbidden).
* [ar(1)](https://man7.org/linux/man-pages/man1/ar.1.html) — Man page of `ar`.
* [GCC documentation](https://gcc.gnu.org/onlinedocs/) — Compiler options (`-Wall -Wextra -Werror`) and warnings.
* [GNU Make manual](https://www.gnu.org/software/make/manual/) — Makefiles and build automation.
* [Makefile Tutorial](https://makefiletutorial.com/) — Rules, variables, `.PHONY`, avoiding unnecessary relinking.

### Testing and debugging

* [Valgrind manual](https://valgrind.org/docs/manual/manual.html) — Detecting memory leaks and invalid accesses.
* [AddressSanitizer](https://github.com/google/sanitizers/wiki/AddressSanitizer) — Memory error detection with `-fsanitize=address`.
* Community testers: [libftTester](https://github.com/Tripouille/libftTester), [libft-war-machine](https://github.com/y3ll0w42/libft-war-machine), [francinette](https://github.com/xicodomingues/francinette), [zft](https://github.com/Caesarovich/zft) — Used to validate the project.

## AI Usage

AI was used as a learning aid for:
* finding resources and explaining C concepts (linked lists, memory allocation, pointers).
* reviewing my code and pointing out bugs, memory issues and Norm violations.
* troubleshooting the Makefile and the test tools.
* formatting and proofreading this README.

All functions were written by me.

## Peer learning / Acknowledgements

ansaccar  ·  tverschu  ·  calbin  ·  thdervau  ·  lensauva  ·  hdarrieu  ·  trgascoi