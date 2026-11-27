#include<stdio.h>

int main (void) {
	char name[100];
	int age;
	
	printf("Enter age: ");
	scanf("%d", &age);
	
	printf("Enter Full Name: ");
	scanf("%s",name);
	
	printf("Dear %s you are %d years old.", name, age);
	
	return 1;
}
