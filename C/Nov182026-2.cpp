#include <stdio.h>
#include <string.h>
int main (void) {
	
	char phone[20];
	
	printf("Enter contact: ");
	scanf("%s",phone);
	
	int length = strlen(phone);	
	
	for(int i = 0; i < 20; i++) {
		printf("\n%c is at index[%d]",phone[i],i);
	}
	
	for(int i = 0; phone[i] != '\0'; i++) {
		printf("\n%c : %d",phone[i],phone[i]);
	} 
	
	for(int i = 0; i < length; i++) {
		printf("\n%c",phone[i]);
	} 
	
//	char arr[] = {'A','l','i'};
	int arr[] = {65,108,105}; // ASCII decimal Code for Ali
 	
	int len = sizeof(arr) / sizeof(arr[0]);// Best for Fixed Arrays
	
	for(int i = 0; i < len; i++) {
		printf("\n%c -> %d",arr[i],arr[i]);
	} 
	return 0;
}
