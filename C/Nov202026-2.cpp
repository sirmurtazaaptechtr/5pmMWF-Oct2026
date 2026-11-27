#include<stdio.h>
#include<string.h>

int main (void) {
	char ch, str[81], *ptr;
	
	printf("\nEnter a sentence: ");
	gets(str);
	
	printf("\nEnter character to search for: ");
	ch = getchar();
	
	ptr = strchar(str,ch);
	
	
	
	return 0;	
}
