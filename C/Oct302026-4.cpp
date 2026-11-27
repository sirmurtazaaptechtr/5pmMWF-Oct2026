#include<stdio.h>
int main (void) {
	int a = 2;
	float b = 2.5;
	
	int c = (int)b;
	float d = a;
	
	printf("%d and %f\n",c,d);
	
	printf("%d\n",-8*4%2-3);
	printf("%d\n",-8*4/2-3);
	printf("%d\n",8*4/2-3);
	printf("%d\n",-8*4/2+3);
}
