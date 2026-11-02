*This project has been created as part of the 42 curriculum by efresnil.*

# Get Next Line

## Description

Get Next Line is one of the fundamental projects of the 42 curriculum.

The objective is to implement a function capable of reading a file descriptor **one line at a time**, regardless of the size of the file or the selected `BUFFER_SIZE`.

Unlike functions that read an entire file at once, `get_next_line()` only reads the minimum amount of data required to return the next available line while preserving any remaining characters for future calls.

Prototype:

```c
char *get_next_line(int fd);
```

The function returns:

- the next line from the file (including `\n` when present);
- `NULL` when the end of the file is reached or an error occurs.

---

# Instructions

## Compilation

Compile the project with any desired buffer size:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 \
get_next_line.c get_next_line_utils.c
```

Examples:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=1 \
get_next_line.c get_next_line_utils.c
```

or

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=9999 \
get_next_line.c get_next_line_utils.c
```

The implementation is designed to work correctly regardless of the selected `BUFFER_SIZE`.

## Usage

The project provides the following function:

```c
char *get_next_line(int fd);
```

Call the function repeatedly until it returns `NULL`.

Example:

```c
int fd = open("file.txt", O_RDONLY);
char *line;

while ((line = get_next_line(fd)))
{
	printf("%s", line);
	free(line);
}
close(fd);
```

Each returned line is dynamically allocated and **must be freed by the caller**.

---

# How it Works

The project is based around a **static variable** called `stash`.

The stash stores characters that have already been read from the file but have not yet been returned to the user.

Each call to `get_next_line()` follows these steps:

1. Read from the file into a temporary buffer.
2. Append the buffer to the stash.
3. Continue reading until a newline (`\n`) or EOF is reached.
4. Extract the first complete line from the stash.
5. Return the extracted line.
6. Remove the returned line from the stash while preserving any remaining characters.

This allows the function to continue reading exactly where the previous call stopped.

---

# Algorithm

## 1. Filling the stash

`read_and_fill_stash()` repeatedly calls `read()` until:

- a newline is found, or
- the end of the file is reached.

Each newly read buffer is appended to the current stash.

```text
stash
↓

Hello Wo

read()

↓

rld\nThis is

↓

stash

Hello World\nThis is
```

---

## 2. Extracting the line

Once a newline exists inside the stash:

```text
Hello World\nThis is
```

the function extracts:

```text
Hello World\n
```

and returns it.

---

## 3. Updating the stash

After returning the line, only the remaining characters are preserved.

Before:

```text
Hello World\nThis is
```

After:

```text
This is
```

The next call starts from this remaining text instead of reading the file again.

---

# Memory Management

The implementation dynamically allocates memory only when necessary.

- Every old stash is freed before being replaced.
- Returned lines are allocated with `malloc()`.
- The caller is responsible for freeing every returned line.
- No memory is intentionally retained after reaching EOF.

---

# Allowed Functions

Only the following functions are used:

- `read`
- `malloc`
- `free`

No global variables or forbidden functions (`lseek`, `libft`, etc.) are used.

---

# Library Description

The project is composed of three files.

## get_next_line.c

This file contains the core implementation of the project.

It is responsible for:

- managing the reading process;
- filling the stash;
- extracting complete lines;
- updating the stash after each returned line.

The main internal functions coordinate the complete execution of `get_next_line()`.

---

## get_next_line_utils.c

This file contains helper functions used by the main implementation.

These functions perform string manipulation operations without relying on `libft`.

Typical responsibilities include:

- calculating string length;
- searching for characters;
- duplicating strings;
- joining strings;
- extracting substrings.

Separating these utilities improves readability and keeps the main algorithm simpler.

---

## get_next_line.h

The header file contains:

- required library includes;
- function prototypes;
- the `BUFFER_SIZE` definition;
- all declarations required by the project.

It provides the interface shared between the source files.

---

# Resources

## Documentation

- https://man7.org/linux/man-pages/man2/read.2.html
- https://man7.org/linux/man-pages/man3/malloc.3.html
- https://www.geeksforgeeks.org/static-variables-in-c/

## Artificial Intelligence Usage

Artificial intelligence was used exclusively as a learning support tool.

Specifically, it was used to:

- better understand the behaviour of static variables;
- discuss memory management strategies;
- improve the clarity and readability of the project's documentation.

The project architecture, implementation, debugging, testing, and validation were completed manually.

---

# What I Learned

Through this project I learned:

- how file descriptors work;
- how `read()` behaves with different buffer sizes;
- how static variables preserve state between function calls;
- dynamic memory management;
- incremental file processing;
- how to separate responsibilities between source files;
- how to design a function that minimizes unnecessary reads while preserving unread data between successive calls.
