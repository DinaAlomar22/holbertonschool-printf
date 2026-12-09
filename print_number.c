#include "main.h"

/**
 * print_number - prints an integer to stdout
 * @n: the integer to print
 *
 * Return: the number of characters printed, or -1 on error
 */
int print_number(int n)
{
	unsigned int num;
	unsigned int div = 1;
	int count = 0;

	if (n < 0)
	{
		if (_putchar('-') == -1)
			return (-1);
		count++;
		num = -(unsigned int)n;
	}
	else
		num = n;

	while (num / div > 9)
		div *= 10;

	while (div != 0)
	{
		if (_putchar('0' + (num / div) % 10) == -1)
			return (-1);
		count++;
		div /= 10;
	}

	return (count);
}
