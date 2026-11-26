#include <stdio.h>

int main(void) {
	int arr[5] = { 10, 20, 30, 40, 50 };
	int* ptr = arr;

	//포인터 연산
	printf("ptr: %p, *ptr =%d\n", ptr, *ptr);
	printf("ptr+1: %p, *(ptr+1) = %d\n", ptr + 1, *(ptr + 1));
	//배열에 +1 연산을 하자
	printf("arr+1: %p, *(arr+1) = %d\n", arr + 1, *(arr + 1));
}