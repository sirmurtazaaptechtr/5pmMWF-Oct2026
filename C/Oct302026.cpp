#include<stdio.h>
int main (void) {
	int a = 10;
	int b = 5;
	int c = 6;	
	
	printf("%d greater then %d: %d\n", a, b, a > b);
	printf("%d > %d: %d\n", a, b + c, a > b + c);
	printf("%d > %d: %d\n", a + 1, b + c, a + 1 > b + c);
	printf("%d >= %d: %d\n", a + 1, b + c, a + 1 >= b + c);
	printf("%d less then %d: %d\n", a, b, a < b);
	printf("%d < %d: %d\n", a, b + c, a < b + c);
	printf("%d < %d: %d\n", a, b + c - 1, a < b + c - 1);
	printf("%d <= %d: %d\n", a, b + c - 1, a <= b + c - 1);
	printf("%d is not equal to %d: %d\n", 2+5, 4+3, 2+5 != 4+3);	
	printf("%d is equal to %d: %d\n", 2+5, 4+3, 2+5 == 4+3);
	
	
	return 1;
}
