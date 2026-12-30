*This project has been created as part of the 42 curriculum by ctrzecik.*

# Libft — Your very first own library

## Description

**Goal.** C programming can be quite tedious without access to the highly useful standard functions. This project aims to help understand how these functions work by implementing them and learning to use them effectively. The result is a personal C library, valuable for future C school assignments.

**Overview.** Libft is a C library (`libft.a`) that includes numerous general purpose functions for programs. It is a collection of functions meant to be a useful tool for the curriculum. The project is divided into three parts:

1. **Part 1 - Libc functions**: reimplementation of a set of functions from the `libc`.
2. **Part 2 - Additional functions**: functions that are either not included in the `libc`, or exist in a different form.
3. **Part 3 - Linked list**: functions that use a structure to manipulate linked lists.

### Library description

#### Technical considerations

- Declaring global variables is strictly forbidden.
- Helper functions used to break down a more complex function are defined as `static` functions, to restrict their scope to the appropriate file.
- All files are placed at the root of the repository.
- No unused files are submitted.
- Every `.c` file compiles with the flags `-Wall -Wextra -Werror`.
- The library is created with the `ar` command (the use of `libtool` is strictly forbidden).
- `libft.a` is created at the root of the repository.
- The project is written in C, in accordance with the Norm.
- Functions must not quit unexpectedly (segmentation fault, bus error, double free, etc.), except for undefined behavior.
- All heap-allocated memory is properly freed when necessary; no memory leaks.

#### Part 1 - Libc functions

Each function has the same prototype and behavior as the original, adhering strictly to its definition in the `man` page. The only difference is the name, which starts with the `ft_` prefix (e.g. `strlen` becomes `ft_strlen`). These functions do not rely on any external functions, except where stated below.

Notes from the subject:

- The `restrict` qualifier is part of the C99 standard. Therefore, it is forbidden to include it in the prototypes and to compile the code with the `-std=c99` flag.
- Character classification functions (`isalpha`, `isdigit`, `isalnum`, `isascii`, `isprint`) return `1` if the character matches the tested class and `0` if it does not.
- `calloc` and `strdup` use `malloc()`.
- `calloc` follows this rule: if `nmemb` or `size` is `0`, `calloc()` returns a unique pointer value that can be successfully passed to `free()`.
- Some of these functions, such as `strlcpy`, `strlcat` and `bzero`, are not included by default in the GNU C Library (glibc). To test them against the system standard, it may be necessary to include `<bsd/string.h>` and compile with the `-lbsd` flag. This behaviour is specific to glibc systems.

Implemented functions (the descriptions below summarize the behavior defined in the corresponding `man` pages):

| Function | Description |
|---|---|
| `ft_isalpha` | Checks whether the character is alphabetic (uppercase or lowercase letter). Returns `1` if it matches, `0` otherwise. |
| `ft_isdigit` | Checks whether the character is a decimal digit (`0` to `9`). Returns `1` if it matches, `0` otherwise. |
| `ft_isalnum` | Checks whether the character is alphanumeric (a letter or a decimal digit). Returns `1` if it matches, `0` otherwise. |
| `ft_isascii` | Checks whether the value fits in the 7-bit ASCII character set (`0` to `127`). Returns `1` if it matches, `0` otherwise. |
| `ft_isprint` | Checks whether the character is printable, including the space character. Returns `1` if it matches, `0` otherwise. |
| `ft_strlen` | Calculates the length of a string, not including the terminating null byte. |
| `ft_memset` | Fills the first `n` bytes of the memory area pointed to by `s` with the constant byte `c`. Returns a pointer to the memory area `s`. |
| `ft_bzero` | Erases the data in the first `n` bytes of the memory area pointed to by `s` by writing zeroes (`\0`) to that area. Returns nothing. |
| `ft_memcpy` | Copies `n` bytes from the memory area `src` to the memory area `dest`. The memory areas must not overlap. Returns a pointer to `dest`. |
| `ft_memmove` | Copies `n` bytes from the memory area `src` to the memory area `dest`. The memory areas may overlap, as if the bytes were first copied to a temporary array that does not overlap either. Returns a pointer to `dest`. |
| `ft_strlcpy` | Copies a string from `src` to `dst`, using the full size of the destination buffer: copies up to `size - 1` characters and null-terminates the result (if `size` is not `0`). Returns the total length of the string it tried to create, that is, the length of `src`. |
| `ft_strlcat` | Appends the string `src` to the end of `dst`, using the full size of the destination buffer: appends at most `size - strlen(dst) - 1` bytes and null-terminates the result (unless `size` is smaller than or equal to the length of `dst`). Returns the total length of the string it tried to create: the initial length of `dst` plus the length of `src`. |
| `ft_toupper` | Converts a lowercase letter to its uppercase equivalent. If the character is not a lowercase letter, it is returned unchanged. |
| `ft_tolower` | Converts an uppercase letter to its lowercase equivalent. If the character is not an uppercase letter, it is returned unchanged. |
| `ft_strchr` | Returns a pointer to the first occurrence of the character `c` in the string `s`, or `NULL` if the character is not found. The terminating null byte is considered part of the string. |
| `ft_strrchr` | Returns a pointer to the last occurrence of the character `c` in the string `s`, or `NULL` if the character is not found. The terminating null byte is considered part of the string. |
| `ft_strncmp` | Compares at most the first `n` bytes of the strings `s1` and `s2`. Returns an integer less than, equal to, or greater than zero if `s1` is found, respectively, to be less than, to match, or to be greater than `s2`. |
| `ft_memchr` | Scans the first `n` bytes of the memory area pointed to by `s` for the first instance of the character `c`. Returns a pointer to the matching byte, or `NULL` if the character does not occur in the given memory area. |
| `ft_memcmp` | Compares the first `n` bytes of the memory areas `s1` and `s2`. Returns an integer less than, equal to, or greater than zero if the first `n` bytes of `s1` are found, respectively, to be less than, to match, or to be greater than the first `n` bytes of `s2`. |
| `ft_strnstr` | Locates the first occurrence of the null-terminated string `little` in the string `big`, where not more than `len` characters are searched. If `little` is an empty string, `big` is returned. If `little` occurs nowhere in `big`, `NULL` is returned. Otherwise, a pointer to the first character of the first occurrence of `little` is returned. |
| `ft_atoi` | Converts the initial portion of the string pointed to by `nptr` to `int`: skips leading white-space characters, accepts an optional sign, then reads the digits. |
| `ft_calloc` | Allocates memory (using `malloc()`) for an array of `nmemb` elements of `size` bytes each, and sets the allocated memory to zero. Returns a pointer to the allocated memory. If `nmemb` or `size` is `0`, returns a unique pointer value that can be successfully passed to `free()`. |
| `ft_strdup` | Returns a pointer to a new string which is a duplicate of the string `s`. Memory for the new string is obtained with `malloc()`, and can be freed with `free()`. |

#### Part 2 - Additional functions

Some of the functions from Part 1 may be useful for implementing the functions below.

| Function | Prototype | External functions | Description |
|---|---|---|---|
| `ft_substr` | `char *ft_substr(char const *s, unsigned int start, size_t len);` | `malloc` | Allocates memory (using `malloc(3)`) and returns a substring from the string `s`. The substring starts at index `start` and has a maximum length of `len`. Returns `NULL` if the allocation fails. |
| `ft_strjoin` | `char *ft_strjoin(char const *s1, char const *s2);` | `malloc` | Allocates memory (using `malloc(3)`) and returns a new string, which is the result of concatenating `s1` and `s2`. Returns `NULL` if the allocation fails. |
| `ft_strtrim` | `char *ft_strtrim(char const *s1, char const *set);` | `malloc` | Allocates memory (using `malloc(3)`) and returns a copy of `s1` with characters from `set` removed from the beginning and the end. Returns `NULL` if the allocation fails. |
| `ft_split` | `char **ft_split(char const *s, char c);` | `malloc`, `free` | Allocates memory (using `malloc(3)`) and returns an array of strings obtained by splitting `s` using the character `c` as a delimiter. Each string in the returned array is allocated independently. The array of pointers itself is also allocated dynamically. The returned array must be `NULL` terminated. Returns `NULL` if any allocation fails. The returned structure will be released using: 1) `free()` on each string in the array; 2) `free()` the array itself. |
| `ft_itoa` | `char *ft_itoa(int n);` | `malloc` | Allocates memory (using `malloc(3)`) and returns a string representing the integer received as an argument. Negative numbers must be handled. Returns `NULL` if the allocation fails. |
| `ft_strmapi` | `char *ft_strmapi(char const *s, char (*f)(unsigned int, char));` | `malloc` | Applies the function `f` to each character of the string `s`, passing its index as the first argument and the character itself as the second. A new string is created (using `malloc(3)`) to store the results from the successive applications of `f`. Returns `NULL` if the allocation fails. |
| `ft_striteri` | `void ft_striteri(char *s, void (*f)(unsigned int, char*));` | None | Applies the function `f` to each character of the string passed as argument, passing its index as the first argument. Each character is passed by address to `f` so it can be modified if necessary. |
| `ft_putchar_fd` | `void ft_putchar_fd(char c, int fd);` | `write` | Outputs the character `c` to the specified file descriptor. |
| `ft_putstr_fd` | `void ft_putstr_fd(char *s, int fd);` | `write` | Outputs the string `s` to the specified file descriptor. |
| `ft_putendl_fd` | `void ft_putendl_fd(char *s, int fd);` | `write` | Outputs the string `s` to the specified file descriptor followed by a newline. |
| `ft_putnbr_fd` | `void ft_putnbr_fd(int n, int fd);` | `write` | Outputs the integer `n` to the specified file descriptor. |

#### Part 3 - Linked list

The following structure declaration is added to `libft.h`:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

- `content`: the data contained in the node. Using `void *` allows storing any type of data.
- `next`: the address of the next node, or `NULL` if the current node is the last one.

| Function | Prototype | External functions | Description |
|---|---|---|---|
| `ft_lstnew` | `t_list *ft_lstnew(void *content);` | `malloc` | Allocates memory (using `malloc(3)`) and returns a new node. The `content` member variable is initialized with the given parameter `content`. The variable `next` is initialized to `NULL`. |
| `ft_lstadd_front` | `void ft_lstadd_front(t_list **lst, t_list *new);` | None | Adds the node `new` at the beginning of the list. |
| `ft_lstsize` | `unsigned int ft_lstsize(t_list *lst);` | None | Counts the number of nodes in the list. |
| `ft_lstlast` | `t_list *ft_lstlast(t_list *lst);` | None | Returns the last node of the list. |
| `ft_lstadd_back` | `void ft_lstadd_back(t_list **lst, t_list *new);` | None | Adds the node `new` at the end of the list. |
| `ft_lstdelone` | `void ft_lstdelone(t_list *lst, void (*del)(void *));` | `free` | Takes a node as parameter and frees its content using the function `del`. Frees the node itself but does **NOT** free the next node. |
| `ft_lstclear` | `void ft_lstclear(t_list **lst, void (*del)(void *));` | `free` | Deletes and frees the given node and all its successors, using the function `del` and `free(3)`. Finally, sets the pointer to the list to `NULL`. |
| `ft_lstiter` | `void ft_lstiter(t_list *lst, void (*f)(void *));` | None | Iterates through the list `lst` and applies the function `f` to the content of each node. |
| `ft_lstmap` | `t_list *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));` | `malloc`, `free` | Iterates through the list `lst`, applies the function `f` to each node's content, and creates a new list resulting of the successive applications of the function `f`. The `del` function is used to delete the content of a node if needed. Returns `NULL` if the allocation fails. |

## Instructions

### Project files

| | |
|---|---|
| **Program name** | `libft.a` |
| **Files to submit** | `Makefile`, `libft.h`, `ft_*.c` |
| **Makefile rules** | `NAME`, `all`, `clean`, `fclean`, `re` |

All files are placed at the root of the repository, together with this `README.md`.

### Compilation

The `Makefile` compiles the source files with `cc` using the flags `-Wall -Wextra -Werror`, and does not perform unnecessary relinking. The library is created with the `ar` command, and `libft.a` is created at the root of the repository.

Available rules:

| Rule | Description |
|---|---|
| `$(NAME)` | Builds `libft.a`. |
| `all` | Builds the library. |
| `clean` | Removes the object files. |
| `fclean` | Removes the object files and `libft.a`. |
| `re` | Rebuilds the library from scratch. |

### Testing

Test programs may be created to test the project, but this work does not need to be submitted and is not graded. When testing `strlcpy`, `strlcat` or `bzero` against the system standard on glibc systems, include `<bsd/string.h>` and compile with the `-lbsd` flag.

## Resources

### References

- The `man` pages of the reimplemented `libc` functions (e.g. `man 3 strlen`), as the behavior of Part 1 functions follows their definitions strictly.
- `malloc(3)` and `free(3)` manual pages.
<!-- TODO: add any other documentation, articles or tutorials you actually used. -->

### Use of AI

AI was used for the following tasks:

- Reviewing compliance with the Norm of the project's files, functions and prototypes.
- Helping to write this `README.md`.# Libft
