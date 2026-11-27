#include<stdio.h>
int main (void) {
	float num1,num2;
	
	printf("Enter first number:");
	scanf("%f",&num1);
	
	printf("Enter second number:");
	scanf("%f",&num2);
	
	printf("%0.2f + %0.2f = %0.2f\n", num1,  num2, num1 + num2);
	printf("%0.2f - %0.2f = %0.2f\n", num1,  num2, num1 - num2);
	printf("%0.2f x %0.2f = %0.2f\n", num1,  num2, num1 * num2);
	printf("%0.2f / %0.2f = %0.2f\n", num1,  num2, num1 / num2);
	
	printf("%d",11 % 3);	
	return 1;
}
