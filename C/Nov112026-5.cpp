#include <stdio.h>
#include <stdlib.h>
int main(void)
{
    int isPrime, start, end, again = 1;
	
	while (again == 1) {
		
		system("cls");
		
		printf("Enter Start: ");
	    scanf("%d", &start);    
	    printf("Enter End: ");
	    scanf("%d", &end);
		    
	    if(start > end) {
	    	int temp = start;
	    	start = end;
	    	end = temp;
		}    
	
	    for (int num = start; num <= end; num++)
	    {       
	        isPrime = 1;        
	        for (int d = 2; d < num; d++)
	        {            
	            if (num % d == 0)
	            {
	                isPrime = 0; 
	                break;       
	            }
	        }        
	        if (isPrime == 1)
	        {
	            printf("%d\n", num);
	        }
	    }
	    
	    printf("press 0 to end OR 1 to print another reange: ");
	    scanf("%d",&again);
	}
    return 1;
}
