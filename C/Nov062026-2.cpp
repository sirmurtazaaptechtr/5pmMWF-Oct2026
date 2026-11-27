#include<stdio.h>
int main (void) {
	int table;
	
	printf("Enter Table Number: ");
	scanf("%d",&table);
	
	for(int cnt = 1;cnt <= 10;cnt++) {
		printf("%d X %d = %d",table,cnt,table * cnt);
		putchar('\n');
	}
}
