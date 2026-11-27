#include<stdio.h>
int main (void) {
	int num,isPrime = 1;
	
	printf("Enter any number: ");
	scanf("%d",&num);
	
	
	for(int d = 2;d < num;d++) {
		printf("%d %% %d = %d\n",num,d,num % d);
		if(num % d == 0) {
			isPrime = 0;
			break;
		}
	}
	
	if(isPrime == 1) {
		printf("%d is PRIME",num);
	}else {
		printf("%d is Not-PRIME",num);
	}
}
