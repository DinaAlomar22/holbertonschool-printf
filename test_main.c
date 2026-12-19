#include "main.h"
#include <stdio.h>
#include <limits.h>

int main(void)
{
	int a, b;

	setvbuf(stdout, NULL, _IONBF, 0);

	a = _printf("Hello %s\n", "world");
	b = printf("Hello %s\n", "world");
	printf("mine=%d std=%d\n\n", a, b);

	a = _printf("%s\n", NULL);
	b = printf("%s\n", (char *)NULL);
	printf("mine=%d std=%d\n\n", a, b);

	a = _printf("%d\n", INT_MIN);
	b = printf("%d\n", INT_MIN);
	printf("mine=%d std=%d\n\n", a, b);

	a = _printf("%d %i\n", 0, -0);
	printf("mine=%d\n\n", a);

	a = _printf("100%%\n");
	printf("mine=%d\n\n", a);

	a = _printf("%z\n");
	printf("mine=%d\n\n", a);

	a = _printf("abc%");
	printf("\nmine=%d\n\n", a);

	a = _printf(NULL);
	printf("mine=%d\n", a);

	return (0);
}
