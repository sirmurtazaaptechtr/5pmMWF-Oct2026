#include<stdio.h> 

int main (void) {
	int age;
	
	printf("Enter you age: ");
	scanf("%d",&age);
	
	if(age >= 18) {
		printf("You're an Adult\n");
	}else {
		printf("You're a Minor\n");
	}
	
	return 1;
}
