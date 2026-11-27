#include<stdio.h>
int main (void) {
	char letter;
	
	printf("Enter any letter: ");
	letter = getchar();
	
	printf("You've entered:");
	putchar(letter);
	
	return 1;
}
