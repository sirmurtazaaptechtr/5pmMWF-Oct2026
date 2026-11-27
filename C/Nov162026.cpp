#include<stdio.h>
void counter (void);
void sum (int a, int b);

int main (void) {
	counter();
	counter();
	counter();
	counter();
	counter();
	
	sum(2,3);
	
	return 0;
}

void counter (void) {
	static int cnt = 0;
	cnt++;
	
	printf("%d\n",cnt);
}

void sum (int a, int b) {
	printf("%d + %d = %d",a,b,a+b);
}
