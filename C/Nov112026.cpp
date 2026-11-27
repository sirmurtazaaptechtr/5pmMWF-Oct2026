#include<stdio.h>

int main (void) {
	for(int i = 1;i <= 10;i++) {	
		printf("%d\n",i);			
	
	}
	for(int i = 1;i <= 10;i++) {
		if(i % 2 == 0) {
			printf("%d\n",i);			
		}		
	}
	for(int i = 1;i <= 10;i++) {
		if(i % 2 != 0) {
			printf("%d\n",i);			
		}		
	}
	int isPrime;
	for (int num = 1;num <= 10;num++) {
		isPrime = 1;
		for(int d = 2; d < num;d++) {
			if(num%d == 0) {
				isPrime = 0;
				break;
			}
		}
		if(isPrime == 1) {
			printf("%d\n",num);			
		}		
	}
	
	return 1;
}
