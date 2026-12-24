*This project has been created as part of the 42 curriculum by miqaomar*


# Libft
Your very first library

## Description
The project focuses on replicating several functions from the standard C library. The aim is to understand how commonly used functions behave and consolidate them into one reusable library that will be used in future 42 projects.

## Instructions

Build the library by running the following command in the project root

```
make
```

Then create a `main.c` file and include the header `libft.h` before compiling with:

```
cc -Wall -Wextra -Werror main.c libft.a
```

Other commands:

```
make clean
make fclean
make re
```

- `make clean` removes all object files
- `make fclean` removes object files and compiled library
- `make re` rebuilds the library again

## Resources

Each function's behavior was based on the C manual, along with research from websites such as GeeksforGeeks, stack overflow, and w3schools

https://makefiletutorial.com/#getting-started was very useful for me to get an understanding on how `makefile` works

https://www.youtube.com/watch?v=VOpjAHCee7c&t=863s&pp=ygULbGlua2VkIGxpc3Q%3D helped me understand and visualize how linked lists works

other resources were from peers that helped get a better understanding on parts i was not familiar with.

## AI usage

AI was used to guide me for:

- explanation of functions
- understanding edge cases and return values
- reviewing and debugging
- reinforcing casting and pointers in functions

AI was used only as a guide, debugging help, and not used for final answers

## Library

## Part 1 - Libc functions

- `ft_isalpha` - checks if the character is a letter

- `ft_isdigit` - checks if the character is a number

- `ft_isalnum` - checks if the character is a number or letter

- `ft_isascii` - checks if the character is in the ASCII table

- `ft_isprint` - checks if the character is printable

- `ft_strlen` - counts the length of a string

- `ft_memset` - fills memory block with a constant byte value

- `ft_bzero` - fills memory block with zeroes

- `ft_memcpy` - copies memory from source to destination

- `ft_memmove` - copies memory from source to destination even if it overlaps

- `ft_strlcpy` - copies a string to destination without overflowing the buffer

- `ft_strlcat` - adds source to the end of destination without overflowing the buffer

- `ft_toupper` - changes a character to uppercase

- `ft_tolower` - changes a character to lowercase

- `ft_strchr` - finds the first occurrence of a character in the string

- `ft_strrchr` - finds the last occurrence of a character in the string

- `ft_strncmp` - compares up to `n` bytes between two strings

- `ft_memchr` - finds the first occurrence of a byte inside a memory block

- `ft_memcmp` - compares two memory blocks up to `n` bytes

- `ft_strnstr` - finds a substring within a string, searching no more than `len` characters

- `ft_atoi` - converts a string to an integer

- `ft_calloc` - allocates memory and sets all bytes to zero

- `ft_strdup` - duplicates a string into a newly allocated memory

### Part 2 - Additional functions

- `ft_substr` - creates a substring from a larger string

- `ft_strjoin` - joins two strings into a new string

- `ft_strtrim` - removes specified characters from the start and the end of a string

- `ft_split` - splits a string into an array of words using a delimiter

- `ft_itoa` - converts an integer into a string

- `ft_strmapi` - applies the given function to each character of a string and stores the result into a new string

- `ft_striteri` - applies the given function to each character and it's index, and can modify the original string

- `ft_putstr_fd` - outputs the string directly to the specified file descriptor

- `ft_putendl_fd` - prints a string followed by a newline to the file descriptor

- `ft_putchar_fd` - writes a character to a file descriptor

- `ft_putnbr_fd` - puts an integer to a file descriptor

### Part 3 - Linked list functions

- `ft_lstnew` - creates a new list node

- `ft_lstadd_front` - adds a new node at the front of the list

- `ft_lstsize` - counts the number of nodes in a list

- `ft_lstlast` - returns the last node in the list

- `ft_lstadd_back` - adds a new node to the back of the list

- `ft_lstdelone` - deletes a single node and frees the content

- `ft_lstclear` - deletes and frees all list and nodes

- `ft_lstiter` - applies a function to the content of each node on the list

- `ft_lstmap` - creates a new list by applying a function to the content of each node
