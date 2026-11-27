#include <stdio.h>

int main() {
    int marks[4];

    for (int i = 0; i < 4; i++) {
        printf("Enter marks[%d]: ", i);
        scanf("%d", &marks[i]);
    }

    for (int i = 0; i < 4; i++) { 
        printf("marks[%d] = %d\n", i, marks[i]);
    }

    return 0;
}

