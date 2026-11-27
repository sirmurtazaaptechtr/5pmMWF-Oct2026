#include<stdio.h> 

int main (void) {
	float obt_marks, max_marks = 75.0, percentage;	
	
	printf("Enter Marks: ");
	scanf("%f",&obt_marks);
	
	percentage = obt_marks / max_marks * 100.0;
	
	if(percentage >= 50.0) {
		printf("PASS with %0.2f%%",percentage);
	}else {
		printf("FAIL with %0.2f%%",percentage);
	}
	
	
	return 1;
}
