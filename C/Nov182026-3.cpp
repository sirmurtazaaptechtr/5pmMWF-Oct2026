#include<stdio.h>

int main (void) {
	char names[5][25];
	
	for(int i = 0; i < 5; i++) {
		printf("%d. Enter name: ",i + 1);
		scanf("%s",names[i]);
	}
	
	for(int i = 0; i < 5; i++) {
		printf("\n%d. Dear %s, how do you do?: ",i + 1,names[i]);		
	}
	return 0;
}
