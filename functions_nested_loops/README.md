# Functions and Nested Loops in C

## Project Overview

This project focuses on learning how to create and use functions in C, work with loops, apply conditions, and print characters and numbers using `_putchar()`.

**General Requirements:**
- Use `gcc` with `-Wall -Werror -Wextra -pedantic -std=gnu89`.
- Follow Betty coding style.
- Declare function prototypes in `main.h`.
- Avoid global variables.
- Do not use standard library functions such as `printf()` or `puts()` when prohibited by the assignment.
- Use `_putchar()` to print characters.

---

## 0. `_putchar`

**File:** `0-putchar.c`

**Prototype:** `int _putchar(char c);`

**Objective:** Print the word `_putchar`, followed by a new line.

**How We Implemented It:**
- Included `main.h` to access the `_putchar()` prototype.
- Called `_putchar()` separately for each character.
- Used `'\n'` to move to a new line.
- Practiced printing characters one at a time.

**Concepts:** Function calls, characters, and new lines.

---

## 1. `print_alphabet`

**File:** `1-alphabet.c`

**Prototype:** `void print_alphabet(void);`

**Objective:** Print the lowercase English alphabet from `a` to `z`.

**How We Implemented It:**
- Declared a `char` variable named `letter`.
- Initialized it with `'a'`.
- Used a `while` loop that continues while `letter <= 'z'`.
- Printed the current character using `_putchar(letter)`.
- Used `letter++` to move to the next character.
- Printed `'\n'` after the loop.

**Concepts:** Character variables, `while` loops, ASCII values, and increment operator (`++`).

---

## 2. `print_alphabet_x10`

**File:** `2-print_alphabet_x10.c`

**Prototype:** `void print_alphabet_x10(void);`

**Objective:** Print the lowercase alphabet ten times, with a new line after each alphabet.

**How We Implemented It:**
- Declared an integer variable `count` to track the number of repetitions.
- Used an outer `while` loop to repeat the alphabet ten times.
- Initialized `letter = 'a'` inside the outer loop so every repetition starts from `a`.
- Used an inner `while` loop to print characters from `a` to `z`.
- Increased `letter` after printing each character.
- Printed a new line after each alphabet.
- Increased `count` after completing each repetition.

**Concepts:** Nested `while` loops, counters, and resetting variables inside loops.

---

## 3. `_islower`

**File:** `3-islower.c`

**Prototype:** `int _islower(int c);`

**Objective:** Check whether a character is a lowercase letter.

**How We Implemented It:**
- Received the character through the integer parameter `c`.
- Used an `if` condition to check whether `c` is between `'a'` and `'z'`.
- Used `&&` to ensure both conditions are true.
- Returned `1` if the character is lowercase.
- Returned `0` otherwise.

**Concepts:** Function parameters, ASCII ranges, relational operators, logical AND (`&&`), and return values.

---

## 4. `_isalpha`

**File:** `4-isalpha.c`

**Prototype:** `int _isalpha(int c);`

**Objective:** Check whether a character is an alphabetic letter, uppercase or lowercase.

**How We Implemented It:**
- Checked whether `c` belongs to the lowercase range (`'a'` to `'z'`).
- Checked whether `c` belongs to the uppercase range (`'A'` to `'Z'`).
- Used `||` (logical OR) because either condition can be true.
- Returned `1` if the character is alphabetic.
- Returned `0` otherwise.

**Concepts:** ASCII ranges, logical OR (`||`), logical AND (`&&`), and conditional statements.

---

## 5. `print_sign`

**File:** `5-sign.c`

**Prototype:** `int print_sign(int n);`

**Objective:** Print the sign of an integer and return a value based on its sign.

**How We Implemented It:**
- Received an integer `n`.
- Used `if` to check whether `n > 0`.
  - Printed `'+'` and returned `1`.
- Used `else if` to check whether `n == 0`.
  - Printed `'0'` and returned `0`.
- Used `else` for negative numbers.
  - Printed `'-'` and returned `-1`.
- Used `return` to end the function after the matching condition.

**Concepts:** `if`, `else if`, `else`, comparison operators, and multiple return statements.

---

## 6. `_abs`

**File:** `6-abs.c`

**Prototype:** `int _abs(int n);`

**Objective:** Calculate and return the absolute value of an integer.

**How We Implemented It:**
- Checked whether `n` is negative using `n < 0`.
- If negative, multiplied it by `-1` to make it positive.
- If zero or positive, returned the original value.
- Used `return` to send the calculated result back to the calling function.

**Concepts:** Negative and positive numbers, multiplication, conditions, and return values.

---

## 7. `print_last_digit`

**File:** `7-print_last_digit.c`

**Prototype:** `int print_last_digit(int n);`

**Objective:** Print and return the last digit of an integer as a positive number.

**How We Implemented It:**
- Declared an integer variable `last_digit`.
- Used the modulo operator (`%`) to extract the last digit:
  - `last_digit = n % 10`.
- Checked whether the extracted digit is negative.
- If negative, multiplied it by `-1`.
- Used `last_digit + '0'` to convert the numeric digit into its ASCII character.
- Printed it using `_putchar()`.
- Returned the positive last digit.

**Example:**
- `567 % 10` gives `7`.
- `-567 % 10` gives `-7`.
- We convert `-7` into `7` before printing and returning it.

**Concepts:** Modulo (`%`), negative remainders, ASCII conversion, and returning values.

---

## 8. `jack_bauer`

**File:** `8-24_hours.c`

**Prototype:** `void jack_bauer(void);`

**Objective:** Print every minute of a 24-hour day, from `00:00` to `23:59`.

**How We Implemented It:**
- Declared two integer variables: `hour` and `minute`.
- Initialized `hour = 0`.
- Used an outer `while` loop to count hours from `0` to `23`.
- Initialized `minute = 0` inside the outer loop because every hour starts at minute zero.
- Used an inner `while` loop to count minutes from `0` to `59`.
- Used division (`/ 10`) to extract the tens digit.
- Used modulo (`% 10`) to extract the ones digit.
- Printed the hour, colon (`:`), minute, and new line using `_putchar()`.
- Increased the minute after each iteration and the hour after completing all 60 minutes.

**Concepts:** Nested loops, time formatting, division, modulo, and ASCII digit conversion.

---

## 9. `times_table`

**File:** `9-times_table.c`

**Prototype:** `void times_table(void);`

**Objective:** Print the multiplication table from `0` to `9`.

**How We Implemented It:**
- Declared three integer variables: `row`, `col`, and `result`.
- Used an outer `while` loop to control rows from `0` to `9`.
- Reset `col = 0` inside the outer loop.
- Used an inner `while` loop to control columns from `0` to `9`.
- Calculated each multiplication using `result = row * col`.
- Used an `if` condition to print a comma and space before every value except the first value in each row.
- Used another condition to print an extra space before single-digit results (except the first column) to align the output.
- Used `result / 10` to print the tens digit when the result is at least 10.
- Used `result % 10` to print the ones digit.
- Printed a new line after completing each row.

**Concepts:** Nested loops, multiplication, conditions, formatting, division, modulo, and ASCII conversion.

---

## 10. `add`

**File:** `10-add.c`

**Prototype:** `int add(int a, int b);`

**Objective:** Add two integers and return their sum.

**How We Implemented It:**
- Created a function that receives two integer parameters: `a` and `b`.
- Added the two values using `a + b`.
- Returned the result using `return (a + b)`.
- No printing is required inside the function.

**Concepts:** Function parameters, arithmetic addition, and returning values.

**Important Difference:**
- `return` sends a value back to the function that called it.
- `_putchar()` prints a character.
- `int` means the function returns an integer.
- `void` means the function does not return a value.

---

## 11. `print_to_98`

**File:** `11-print_to_98.c`

**Prototype:** `void print_to_98(int n);`

**Objective:** Print all integers starting from `n` until `98`, followed by a new line. Numbers must be separated by a comma and a space.

**How We Implemented It:**

**1. Created `print_to_98(int n)`:**
- Receives the starting integer `n`.
- Uses `while (n != 98)` to continue printing until the number reaches `98`.

**2. Controlled the counting direction:**
- If `n < 98`, uses `n++` to increase the number.
- If `n > 98`, uses `n--` to decrease the number.
- If `n == 98`, the loop is skipped.

**3. Created a helper function `print_number(int n)`:**
- Prints a complete integer using `_putchar()`.
- Handles negative numbers by printing the minus sign first.
- Uses an `unsigned int` variable to handle the positive digits after the sign.
- Uses recursion (calling the function itself) to print multi-digit numbers in the correct order.
- Uses division (`/ 10`) to remove the last digit.
- Uses modulo (`% 10`) to extract the last digit.
- Adds `'0'` to convert each numeric digit into its ASCII character.

**4. Formatted the output:**
- Calls `print_number(n)` to print each number.
- Uses `_putchar(',')` and `_putchar(' ')` between numbers.
- Prints `98` separately after the loop to avoid an extra comma at the end.
- Uses `_putchar('\n')` to finish with a new line.

**Example:**
- `print_to_98(96)` prints `96, 97, 98`.
- `print_to_98(101)` prints `101, 100, 99, 98`.
- `print_to_98(98)` prints `98`.

**Concepts:** Helper functions, function calls, recursion, `while` loops, conditions, increment and decrement, unsigned integers, division, modulo, and ASCII conversion.

---

## General Concepts Learned

Throughout this project, we practiced:

1. Creating and defining functions.
2. Declaring function prototypes in header files (`main.h`).
3. Passing parameters to functions.
4. Understanding the difference between `void` and `int` functions.
5. Returning values using `return`.
6. Printing characters using `_putchar()`.
7. Using `if`, `else if`, and `else`.
8. Using logical operators (`&&` and `||`).
9. Using `while` loops and nested loops.
10. Using increment (`++`) and decrement (`--`).
11. Working with ASCII values and character conversion.
12. Using division (`/`) and modulo (`%`) to extract digits.
13. Creating helper functions and using recursion.
14. Following C coding standards and compiling with GCC.
