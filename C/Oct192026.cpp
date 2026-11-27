#include<stdio.h>

int main (void)
{
	int a,b,c;
	
	printf("Enter First Number:");
	scanf("%d", &a);
	
	printf("Enter Second Number:");
	scanf("%d", &b);
	
	c = a + b;
	
	printf("The sum of %d and %d is %d", a, b, c);
	
	return 1;
}
