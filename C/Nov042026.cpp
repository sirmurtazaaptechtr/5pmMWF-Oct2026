#include <stdio.h>

int main(void) {

    /* Variables to store percentage, obtained marks,
    and maximum marks (fixed at 75) */
    float percentage, obt_marks, max_marks = 75;

    // Ask the user to enter obtained marks
    printf("Enter obtained marks: ");
    scanf("%f", &obt_marks);

    // Calculate percentage
    percentage = obt_marks / max_marks * 100;

    // Display percentage with 2 decimal places
    printf("\nPercentage: %0.2f%%", percentage);

    // Check pass/fail status
    if (percentage >= 60.0) {
        printf("\nStatus: Pass");
    } else {
        printf("\nStatus: Fail");
    }

    // Determine grade based on percentage
    if (percentage >= 97.0) {
        printf("\nGrade: A+");
    } else if (percentage >= 93.0) {
        printf("\nGrade: A");
    } else if (percentage >= 90.0) {
        printf("\nGrade: A-");
    } else if (percentage >= 87.0) {
        printf("\nGrade: B+");
    } else if (percentage >= 83.0) {
        printf("\nGrade: B");
    } else if (percentage >= 80.0) {
        printf("\nGrade: B-");
    } else if (percentage >= 77.0) {
        printf("\nGrade: C+");
    } else if (percentage >= 73.0) {
        printf("\nGrade: C");
    } else if (percentage >= 70.0) {
        printf("\nGrade: C-");
    } else if (percentage >= 67.0) {
        printf("\nGrade: D+");
    } else if (percentage >= 63.0) {
        printf("\nGrade: D");
    } else if (percentage >= 60.0) {
        printf("\nGrade: D-");
    } else {
        // Grade for percentages below 60%
        printf("\nGrade: No-Grade");
    }

    // End program successfully
    return 1;
}
