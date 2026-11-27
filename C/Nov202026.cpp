#include<stdio.h>

int main (void) {
	int a = 255;
	int *b;
	
	b = &a;
	
	printf("%x\n",b);
	printf("%d\n",*b);
	
	*b = 12;
	
	printf("%d\n",a);
	
	static int nums[10] = {9,8,7,6,5,4,3,2,1,0};
	
	for(int i = 0; i < 10; i++) {
		// printf("%d\n",nums[i]);
		printf("%d\n",*(nums + i));
	}
	
	return 0;
}
