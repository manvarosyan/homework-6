#include <stdio.h>

#pragma pack(1)

struct PackedStruct {
	char a;
	int b;
	double c;
};

#pragma pack()

int main() {
	struct PackedStruct ps;

	printf("With #pragma pack(1):\n");
        printf("Size of struct: %zu bytes\n", sizeof(ps));
        printf("Address of a: %p\n", (void*)&ps.a);
        printf("Address of b: %p\n", (void*)&ps.b);
        printf("Address of c: %p\n", (void*)&ps.c);

	return 0;
}
