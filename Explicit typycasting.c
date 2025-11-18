// C program to demonstrate explicit type casting
#include<stdio.h>

int main()
{
	double x = 1.2;
	int y=75;
//	char x='A';

	// Explicit conversion from double to int
	int sum = (int)x + 1;
	char c=(char)y;

	printf("sum = %d , %c", sum,c);

	return 0;
}
