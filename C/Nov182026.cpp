#include<stdio.h>
int main (void) {
	float marks[5];
	float max_marks = 75 * 5;
	float total_marks = 0;
	float percentage;
	
	for(int i = 0; i < 5; i++) {
		printf("Enter marks(out of 75) for subject %d: ",i + 1);
		scanf("%f",&marks[i]);
		
		total_marks = total_marks + marks[i];
	}
	
	printf("\nTotal obtained marks = %0.2f",total_marks);
	
	percentage = (total_marks/max_marks) * 100;
	
	printf("\nPercentage = %0.2f%%",percentage);
	
	if(percentage < 50.0) {
		printf("\nStatus = FAIL");
	}else {
		printf("\nStatus = PASS");
	}
	
	return 0;
}
