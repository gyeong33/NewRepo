#include <stdio.h>

void func(int* i)
{
	(*i)++;
}

int main(void)
{
	int a = 10;
	int* b = &a;

	printf("a = %d\n", a);
	func(b);
	printf("func(b) ÀÌÈÄ\n");
	printf("a=%d\n", a);
}