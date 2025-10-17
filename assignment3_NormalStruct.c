#include <stdio.h>

struct NormalStruct {
	char a;
	int b;
	double c;
};

int main() {
	struct NormalStruct ns;

	printf("Without #pragma pack:\n");
        printf("Size of struct: %zu bytes\n", sizeof(ns));
        printf("Address of a: %p\n", (void*)&ns.a);
        printf("Address of b: %p\n", (void*)&ns.b);
        printf("Address of c: %p\n", (void*)&ns.c);

	return 0;
}


