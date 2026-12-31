# More Functions and Nested Loops

## Description

This project focuses on practicing C programming through functions, nested loops, conditional statements, and character manipulation.

It explores how to create reusable functions, work with loops, perform mathematical operations, and print different shapes and number sequences using `_putchar()`.

## Tasks

### 0. isupper

- Implements a function that checks whether a character is an uppercase letter.
- Uses ASCII values to determine whether the character is between `A` and `Z`.
- Returns `1` if the character is uppercase and `0` otherwise.
- Demonstrates character comparison and conditional statements.

### 1. isdigit

- Implements a function that checks whether a character is a digit.
- Checks whether the character falls within the ASCII range of `0` to `9`.
- Returns `1` if the character is a digit and `0` otherwise.
- Uses relational operators to validate the character.

### 2. mul

- Implements a function that multiplies two integers.
- Receives two integer parameters.
- Uses the multiplication operator `*` to calculate the result.
- Returns the calculated product.

### 3. print_numbers

- Prints all single-digit numbers from `0` to `9`.
- Uses a `for` loop to iterate through the digits.
- Converts each integer into its corresponding character by adding `'0'`.
- Uses `_putchar()` to display each digit.
- Prints a new line after completing the sequence.

### 4. print_most_numbers

- Prints numbers from `0` to `9`, excluding `2` and `4`.
- Uses a `for` loop to iterate through the digits.
- Uses `if` conditions to skip the excluded numbers.
- Demonstrates how conditional statements control loop execution.

### 5. more_numbers

- Prints numbers from `0` to `14`, repeated ten times.
- Uses nested loops:
  - The outer loop controls the ten repetitions.
  - The inner loop generates numbers from `0` to `14`.
- Uses integer division and modulo to separate two-digit numbers into individual digits.
- Prints each digit using `_putchar()`.
- Adds a new line after each sequence.

### 6. print_line

- Implements a function that draws a horizontal line using the character `_`.
- Receives an integer parameter `n` representing the line length.
- Uses a `for` loop to print the underscore character `n` times.
- Prints only a new line when `n` is zero or negative.
- Demonstrates loop control using a function parameter.

### 7. print_diagonal

- Implements a function that draws a diagonal line using the character `\`.
- Receives an integer parameter `n` representing the diagonal size.
- Uses a loop to control the number of rows.
- Prints an increasing number of spaces before each diagonal character.
- Uses `_putchar()` to print spaces and diagonal characters.
- Prints only a new line when `n` is zero or negative.

### 8. print_square

- Implements a function that prints a square using the character `#`.
- Receives an integer parameter `size` representing the square dimensions.
- Uses nested loops:
  - The outer loop controls the rows.
  - The inner loop prints the `#` characters in each row.
- Prints the same number of characters in every row.
- Prints only a new line when `size` is zero or negative.

### 9. Fizz-Buzz

- Implements the Fizz-Buzz programming challenge.
- Prints numbers from `1` to `100`.
- Uses the modulo operator `%` to check divisibility:
  - Prints `Fizz` for multiples of `3`.
  - Prints `Buzz` for multiples of `5`.
  - Prints `FizzBuzz` for multiples of both `3` and `5`.
- Uses conditional statements (`if`, `else if`, and `else`) to determine what to print.
- Checks multiples of both numbers first to ensure the correct output.
- Uses `printf()` from the standard library to print numbers and words.
- Separates each output with a space and ends with a new line.

### 10. print_triangle

- Implements a function that prints a right-aligned triangle using the character `#`.
- Receives an integer parameter `size` representing the triangle height.
- Uses nested loops to control the triangle structure:
  - The outer loop controls the rows.
  - The first inner loop prints leading spaces.
  - The second inner loop prints the `#` characters.
- The number of spaces decreases as the row number increases.
- The number of `#` characters increases by one in each row.
- Prints a new line after every row.
- Prints only a new line when `size` is zero or negative.

### 100. Largest Prime Factor

- Finds the largest prime factor of the number `612852475143`.
- Uses a variable to store the number being evaluated.
- Uses loops and division to identify its prime factors.
- Divides the number by its factors until no further division is possible.
- Tracks the largest factor found.
- Demonstrates prime factorization and repeated division.

### 101. print_number

- Implements a function that prints an integer using `_putchar()`.
- Handles both positive and negative numbers.
- Checks whether the number is negative and prints the minus sign when needed.
- Extracts individual digits using integer division and the modulo operator.
- Uses recursion or digit-order handling to print digits in the correct order.
- Demonstrates integer manipulation without relying on standard output functions.

## Key Programming Concepts

### Functions
- Function declarations and prototypes.
- Function parameters and return values.
- Reusable code and function implementation.

### Loops
- `for` loops for repeated operations.
- Nested loops for rows and columns.
- Loop conditions and iteration control.

### Conditional Statements
- `if`, `else if`, and `else`.
- Character and number comparisons.
- Handling special cases and invalid sizes.

### Mathematical Operations
- Multiplication (`*`).
- Modulo (`%`).
- Integer division (`/`).
- Prime factorization.

### Character Handling
- ASCII character values.
- Integer-to-character conversion.
- Printing characters using `_putchar()`.

## Compilation

Example compilation command:

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89
```

For programs using `_putchar()`, include `_putchar.c` during compilation.

## Coding Standards

- Follow Betty coding style.
- Use meaningful variable names.
- Include function documentation.
- Use appropriate header files and function prototypes.
- Avoid unnecessary global variables.
- Ensure every source file ends with a new line.
