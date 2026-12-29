# 0x01. C - Variables, if, else, while

## Concepts Used

- **Variables:** Store values such as integers and characters.
- **if / else:** Execute code depending on a condition.
- **while loop:** Repeat instructions while a condition is true.
- **ASCII:** Represent characters using numeric values.
- **putchar():** Print one character at a time.
- **Nested loops:** Use a loop inside another loop.
- **Modulo (`%`):** Get the remainder of a division.
- **Division (`/`):** Get the integer quotient.

## Assignments Explained

| File | Code Explanation |
|---|---|
| `0-positive_or_negative.c` | Generates a random number and uses `if`, `else if`, and `else` to check whether it is positive, negative, or zero. |
| `1-last_digit.c` | Uses `% 10` to extract the last digit, then checks whether it is positive, negative, or zero. |
| `2-print_alphabet.c` | Initializes a character to `a`, uses `while` to reach `z`, and increments the character. |
| `3-print_alphabets.c` | Uses two `while` loops to print lowercase letters, then uppercase letters. |
| `4-print_alphabt.c` | Uses `if` with `&&` to skip the letters `e` and `q`. |
| `5-print_numbers.c` | Uses a loop from 0 to 9 and converts each digit to a character using `n + '0'`. |
| `6-print_numberz.c` | Uses an integer variable and `putchar()` to print digits from 0 to 9. |
| `7-print_tebahpla.c` | Starts at `z` and uses `--` to print letters in reverse order until `a`. |
| `8-print_base16.c` | Uses two loops to print decimal digits and hexadecimal letters (`a` to `f`). |
| `9-print_comb.c` | Prints digits from 0 to 9 and uses `if` to avoid printing a comma after the last digit. |
| `100-print_comb3.c` | Uses nested loops to print pairs of different digits. The second digit starts at `first + 1` to avoid duplicates. |
| `101-print_comb4.c` | Uses three nested loops to print ascending combinations of three different digits. |
| `102-print_comb5.c` | Uses two nested loops to print pairs of two-digit numbers. Division and modulo extract tens and ones digits. |

## Compilation

```bash
gcc -Wall -pedantic -Werror -Wextra -std=gnu89 filename.c -o program
./program
```

## Betty Check

```bash
betty filename.c
```
