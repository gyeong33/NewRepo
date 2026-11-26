#include <stdio.h>

void swap(int* a, int* b) {
	int temp;
	temp = *a;
	*a = *b;
	*b = temp;
}

int main(void) {
	int x = 100, y = 200;

	printf("x=%d, y=%d\n", x, y);
	swap(&x, &y);
	printf("swap() ¿Ã»ƒ\n");
	printf("x=%d, y=%d\n", x, y);
}