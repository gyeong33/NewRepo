#include <stdio.h>

int main(void) {
	int a = 10;
	int* p = &a;

	printf("a의 초기 값: %d\n", a);
	*p = 20;
	printf("포인터를 통해 변경된 a의 값: %d\n", a);
}