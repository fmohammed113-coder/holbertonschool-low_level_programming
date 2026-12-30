#include "main.h"

/**
 * print_number - Prints an integer
 * @n: The number to print
 */
void print_number(int n)
{
	unsigned int number;

	if (n < 0)
	{
		_putchar('-');
		number = -n;
	}
	else
	{
		number = n;
	}

	if (number / 10)
		print_number(number / 10);

	_putchar(number % 10 + '0');
}

/**
 * print_to_98 - Prints numbers from n to 98
 * @n: The starting number
 */
void print_to_98(int n)
{
	while (n != 98)
	{
		print_number(n);
		_putchar(',');
		_putchar(' ');

		if (n < 98)
			n++;
		else
			n--;
	}

	print_number(n);
	_putchar('\n');
}
