#include <stdio.h>
int main(void)
{
    int isPrime, start, end;

    // Ask the user for the starting number of the range
    printf("Enter Start: ");
    scanf("%d", &start);

    // Ask the user for the ending number of the range
    printf("Enter End: ");
    scanf("%d", &end);
    
    if(start > end) {
    	int temp = start;
    	start = end;
    	end = temp;
	}

    // Check every number from start to end
    for (int num = start; num <= end; num++)
    {
        // Assume the current number is prime
        // (1 = true, 0 = false)
        isPrime = 1;

        // Try dividing the number by every value
        // from 2 up to num - 1
        for (int d = 2; d < num; d++)
        {
            // If num is divisible by d,
            // then it is NOT a prime number
            if (num % d == 0)
            {
                isPrime = 0; // Mark as non-prime
                break;       // No need to check further divisors
            }
        }

        // If isPrime is still 1,
        // print the number because it is prime
        if (isPrime == 1)
        {
            printf("%d\n", num);
        }
    }

    // End of program
    return 1;
}
