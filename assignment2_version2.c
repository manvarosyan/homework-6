#include <stdio.h>

struct Version2 {
	double c;
	int b;
	char a;
};

int main() {
	struct Version2 version2;

	printf("Struct Version2 size: %zu bytes\n", sizeof(version2));
        printf("Address of c: %p\n", (void*)&version2.c);
        printf("Address of b: %p\n", (void*)&version2.b);
        printf("Address of a: %p\n", (void*)&version2.a);

	return 0;
}
