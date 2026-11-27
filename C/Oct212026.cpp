#include<stdio.h>

int main (void) {
	
	printf("%100d",20);
	printf("\n");
	printf("%-100d",20);	
	printf("\n");
	printf("%f",22.0/7.0);
	printf("\n");
	printf("%0.2f",22.0/7.0);
	printf("\n");
	printf("%0.10f",22.0/7.0);
	printf("\n");
	int d = 1, m = 1, y = 1999;
	
	printf("%02d/%02d/%4d",d,m,y);
	return 1;
}
