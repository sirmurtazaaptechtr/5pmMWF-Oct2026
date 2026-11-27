#include<stdio.h>
int main (void) {
	int op;
	float num1,num2;	
		
	printf("Enter First Number:");
	scanf("%f",&num1);
	
	printf("Enter Second Number:");
	scanf("%f",&num2);
	
	printf("1. Addition\n2. Subtraction\n3. Multiplication\n4. Division");
	printf("\nEnter Your Option:");
	scanf("%d",&op);
	
	switch(op) {
		case 1:
			printf("%0.2f + %0.2f = %0.2f",num1, num2, num1 + num2);
		break;
		case 2:
			printf("%0.2f - %0.2f = %0.2f",num1, num2, num1 - num2);
		break;
		case 3:
			printf("%0.2f X %0.2f = %0.2f",num1, num2, num1 * num2);
		break;
		case 4:
			printf("%0.2f / %0.2f = %0.2f",num1, num2, num1 / num2);
		break;
		default:
			printf("Invalid Choice!");
		break;
	}
}
