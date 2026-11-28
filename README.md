*This project has been created as part of the 42 curriculum by sohilmi.*

# Get Next Line

## Description

Get Next Line (GNL) is a 42 project that consists of implementing a function that reads and returns one line at a time from a file descriptor.

The main goal is to understand file reading, buffer management, dynamic memory allocation, and static variables in C.

The project also includes a bonus part that allows reading from multiple file descriptors simultaneously.

## Instructions

### Compilation

To compile the mandatory part:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c
```

To compile the bonus part:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line_bonus.c get_next_line_utils_bonus.c
```

`BUFFER_SIZE` defines the number of bytes read by each call to `read()`. It can be adjusted during compilation.

The project must also compile without explicitly defining `BUFFER_SIZE`, using a default value provided by the implementation.

## Algorithm Explanation

The algorithm uses a buffer to read data from a file descriptor and a static variable called `garbage` to preserve unread data between function calls.

The process follows these steps:

* **Reading:** Read data using `read()` until a newline character is found or EOF is reached.
* **Storing:** Append the newly read data to the static `garbage`.
* **Extracting:** Extract and return the first line, including `\n` when present.
* **Updating:** Remove the returned line from `garbage` and preserve the remaining data for the next call.

This approach avoids reading the entire file at once and allows the function to return one line per call while keeping unread data.

For the bonus part, a single static variable is used to maintain separate reading states for multiple file descriptors.

## Resources

* [42 Intranet - Get Next Line Subject](https://42.fr)
* [Linux Manual Page - read(2)](https://man7.org)
* [Static Variables in C - GeeksforGeeks](https://geeksforgeeks.org)

## AI Usage

AI was used as a learning assistant to clarify the project requirements and explain new programming concepts. It helped improve my understanding of the subject and its underlying concepts. I also used official documentation and other learning resources to explore these topics and build my own understanding.
