#include <stdio.h>

int main() {
	int a = 1;
	char b = 'B';
        double c = 4.44;
	short d = 4;

	printf("Sizes of data types: \n");
	printf("int: %zu bytes \n", sizeof(a));
	printf("char: %zu bytes \n", sizeof(b));
	printf("double: %zu bytes \n", sizeof(c));
        printf("short: %zu bytes \n", sizeof(d));


	printf("Addresses of variables:\n");
        printf("Address of int a:     %p\n", (void*)&a);
        printf("Address of char b:    %p\n", (void*)&b);
        printf("Address of double c:  %p\n", (void*)&c);
        printf("Address of short d:   %p\n", (void*)&d);

	return 0;
}

