CODEBASE CONFIRMATION AND GLOBAL UNDERSTANDING (Task 0)

Codebase analyzed: my own printf implementation (holbertonschool-printf).
The code was NOT modified at any point.

FILES
- main.h         : header with prototypes (_putchar, print_string, print_number,
                   print_conversion, _printf), includes <stdarg.h> and <unistd.h>.
- _printf.c      : _putchar, print_string, print_conversion, _printf.
- print_number.c : print_number (int -> decimal digits, no buffer).
- man_3_printf   : man page (documents the supported behavior).

ARCHITECTURE (call flow)
_printf  ->  print_conversion  ->  _putchar / print_string / print_number
                                     print_string / print_number -> _putchar
                                     _putchar -> write(1, &c, 1)

COMPONENTS AND RESPONSIBILITIES
- _printf: main loop. Walks the format string char by char. Normal char ->
  _putchar. '%' -> reads next char and calls print_conversion. Returns total
  count, or -1 on error / NULL format / lone '%' at the end.
- print_conversion: dispatcher (chain of ifs) for c, s, d, i, %. Unknown
  specifier: prints '%' followed by the char (2 chars).
- print_string: prints a string; NULL -> "(null)".
- print_number: converts int to digits using a divisor (powers of 10), no
  array/buffer. INT_MIN handled with unsigned arithmetic: -(unsigned int)n.
- _putchar: one write(1, &c, 1) per character.

CONSTRAINTS INHERITED FROM THE ORIGINAL PROJECT
- Only write(2) may be used for output (no stdio printf/puts/putchar).
- Supported specifiers: %c %s %d %i %%  (no flags, width, precision, length).
- No dynamic memory is used (no malloc/calloc/realloc/free).
- Return value = number of characters printed, -1 on error.

KEY DESIGN FACT
Output is NOT buffered: every character is one system call.

VERIFICATION COMMANDS I RAN (read-only)
  ls -la ; wc -l *.c *.h
  grep -n "malloc\|calloc\|realloc\|free" *.c      -> no results
  grep -n "va_start\|va_arg\|va_end\|va_copy" *.c  -> va_start/va_end in _printf,
                                                      va_arg in print_conversion
  grep -n "write(" *.c                             -> only in _putchar
