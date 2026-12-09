#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <unistd.h>

int _putchar(char c);
int print_string(char *s);
int print_number(int n);
int print_conversion(char spec, va_list args);
int _printf(const char *format, ...);

#endif
