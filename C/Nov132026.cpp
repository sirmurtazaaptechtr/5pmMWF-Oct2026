#include <stdio.h>
// Function prototypes
void greet(void);
void sum(int num1, int num2);
int squrer(int num);
float area_of_circle(float radius);

// Global variable
float pi = 3.14;

int main(void) {
    printf("global val = %0.2f\n", pi);
    
    // Function calls (no arguments, no return value)
    greet();
    greet();
    
    // Function calls (passing arguments, no return value)
    sum(10, 5);
    sum(24, 87);
    sum(8, 9);
    sum(5, 6);
    
    // Indirect Approach (storing return value in a variable first)
    int number = 16; // Local variable
    int res = squrer(number);
    printf("The square of %d is %d\n", number, res);
    
    // Direct Approach (using return value directly inside printf)
    printf("The square of 7 is %d\n", squrer(7));
    
    // Using global variable inside a function
    printf("Circle with radius 1.5 has area = %0.2f\n", area_of_circle(1.5));
    printf("When radius = 0.5 then area = %0.2f\n", area_of_circle(0.5));
    
    return 0;
}

void greet(void) {
    printf("Hello There\n");
    printf("How do you do?\n");
}

void sum(int num1, int num2) {
    // num1 and num2 are formal parameters
    // total is a local variable
    int total = num1 + num2;
    printf("%d + %d = %d\n", num1, num2, total);
}

int squrer(int num) {
    int square = num * num;
    return square;
}

float area_of_circle(float radius) {
    float area = pi * radius * radius;
    return area;
}

