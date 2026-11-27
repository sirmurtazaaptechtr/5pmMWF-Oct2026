#include<stdio.h>
int main (void) {	
	
	printf("true and true = %d\n", 1==1 && 1==1);
	printf("true and false = %d\n", 1==1 && 1==0);
	printf("false and true = %d\n", 1==0 && 1==1);
	printf("false and false = %d\n", 1==0 && 1==0);
	
	printf("true or true = %d\n", 1==1 || 1==1);
	printf("true or false = %d\n", 1==1 || 1==0);
	printf("flase or true = %d\n", 1==0 || 1==1);
	printf("flase or false = %d\n", 1==0 || 1==0);
	
	return 1;
}
