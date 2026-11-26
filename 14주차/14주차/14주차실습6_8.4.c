#include <stdio.h>

int main(void) {
	int x = 10;
	int* ptr = NULL;

	//ptr이 x를 가리키도록 설정하고, x를 두배로 만드시오.
	ptr = &x;
	printf("x의 주소값: %p\n", &x);
	printf("ptr의 값: %p\n", ptr);
	*ptr = *ptr * 2;
	printf("x 값을 2배로 만들자 : x=%d\n", x);
	*ptr = *ptr * 3;
	printf("x값을 3배로 만들자 : x=%d\n", x);
}