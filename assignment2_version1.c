#include <stdio.h>

struct Version1 {
	char a;
	int b;
	double c;
};

int main() {
	struct Version1 version1;

	printf("Struct Version1 size: %zu bytes \n", sizeof(version1));
	printf("Address of a: %p\n", (void*)&version1.a);
        printf("Address of b: %p\n", (void*)&version1.b);
        printf("Address of c: %p\n", (void*)&version1.c);

	return 0;
}
