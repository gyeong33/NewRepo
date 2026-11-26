#include <stdio.h>

int main(void) {
	int arr[5] = { 10, 20, 30, 40, 50 };
	int* ptr = arr;

	//포인터 연산
	printf("++ptr: %p, *++ptr =%d\n", ++ptr, *++ptr); // 포인터 변수는 ++ 연산이 가능
	//배열에 +1 연산을 하자
	printf("++arr: %p, *++arr = %d\n", ++arr, *++arr); //오류: 배열 이름은 상수. 따라서 ++연산 불가
}