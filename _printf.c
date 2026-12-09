#include "main.h"

/**
 * _putchar - writes a character to stdout
 * @c: the character to print
 *
 * Return: 1 on success, -1 on error
 */
int _putchar(char c)
{
	return (write(1, &c, 1));
}

/**
 * print_string - prints a string to stdout
 * @s: the string to print, "(null)" is printed if NULL
 *
 * Return: the number of characters printed, or -1 on error
 */
int print_string(char *s)
{
	int count = 0;

	if (s == NULL)
		s = "(null)";

	while (s[count] != '\0')
	{
		if (_putchar(s[count]) == -1)
			return (-1);
		count++;
	}

	return (count);
}

/**
 * print_conversion - prints the argument matching a conversion specifier
 * @spec: the conversion specifier character
 * @args: the list of arguments
 *
 * Return: the number of characters printed, or -1 on error
 */
int print_conversion(char spec, va_list args)
{
	if (spec == 'c')
		return (_putchar((char)va_arg(args, int)));
	if (spec == 's')
		return (print_string(va_arg(args, char *)));
	if (spec == 'd' || spec == 'i')
		return (print_number(va_arg(args, int)));
	if (spec == '%')
		return (_putchar('%'));

	if (_putchar('%') == -1 || _putchar(spec) == -1)
		return (-1);

	return (2);
}

/**
 * _printf - produces output according to a format
 * @format: the format string (supports %c, %s, %d, %i and %%)
 *
 * Return: the number of characters printed (excluding the null byte),
 * or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, count = 0, ret;

	if (format == NULL)
		return (-1);

	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			if (format[i + 1] == '\0')
			{
				va_end(args);
				return (-1);
			}
			i++;
			ret = print_conversion(format[i], args);
		}
		else
			ret = _putchar(format[i]);

		if (ret == -1)
		{
			va_end(args);
			return (-1);
		}
		count += ret;
		i++;
	}
	va_end(args);

	return (count);
}
