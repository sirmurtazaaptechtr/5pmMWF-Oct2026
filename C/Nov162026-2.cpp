#include<stdio.h>

int main (void) {
//	int number;
	
//	number = 12;
//	
//	number = 24;

	int number[3];
	
	number[0] = 12;
	number[1] = 24;
	number[2] = 4;
	
//	int number[2] = {12,24,4};
	
	printf("%d\n",number[1]);
	printf("%d\n",number[0]);
	printf("%d\n",number[2]);
	
	return 0;
}
