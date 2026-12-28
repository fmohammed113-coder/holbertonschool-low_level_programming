# C - Hello, World

This project introduces the basics of C programming, compilation, preprocessing, assembly, and output operations.

## Requirements

- Ubuntu / Linux environment
- GCC compiler
- Betty coding style

## Tasks

| File | Description |
|---|---|
| `0-preprocessor` | Runs the C preprocessor and saves the output in a file named `c`. |
| `1-compiler` | Compiles a C file without linking and generates an object file (`.o`). |
| `2-assembler` | Generates the assembly code (`.s`) of a C file. |
| `3-name` | Compiles a C file and creates an executable named `cisfun`. |
| `4-puts.c` | Prints a string using the `puts` function. |
| `5-printf.c` | Prints a string using the `printf` function. |
| `6-size.c` | Prints the sizes of different C data types using `sizeof`. |
| `100-intel` | Generates assembly code using Intel syntax. |
| `101-quote.c` | Prints a quote to standard error using the `write` function and returns 1. |

## Compilation

Compile C files using GCC:

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 filename.c -o output
```

Run the executable:

```bash
./output
```

## Shell Scripts

Make scripts executable:

```bash
chmod u+x filename
```

Set the C source file using the `CFILE` environment variable:

```bash
export CFILE=main.c
```

Run a script:

```bash
./script_name
```

## Betty Style

Check the coding style of a C file:

```bash
betty-style filename.c
```

## Learning Objectives

By completing these tasks, you will learn:

- What happens during C compilation.
- How preprocessing works.
- How to generate assembly code.
- How to use GCC compiler options.
- How to use `puts`, `printf`, and `write`.
- How to work with standard output and standard error.
- How to use the `sizeof` operator.
- How to write and execute Bash scripts.

## Author

Fatimah Alhaddad
