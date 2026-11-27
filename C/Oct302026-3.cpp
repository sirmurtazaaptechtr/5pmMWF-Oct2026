#include<stdio.h>
int main (void) {
	int agelimit = 18; 
	int age;
	
	printf("Enter your age:");
	scanf("%d",&age);
	
	printf("0 = under age\n1 = within age limit\nyou are = %d", age >= agelimit);
	
	return 1;
}
