//Program: Declare variables of different types (int, float, char) and constants. Assign values and print them.
#include <stdio.h>
// Global variable
int globalVar = 100;

int main()
{
    // Variable declarations
    int subjects = 3;
    float percentage = 92.5;
    char grade = 'A';

    // Constant declaration
    const float PI = 3.14;

    printf("Integer value: %d\n", subjects);
    printf("Float value: %.2f\n", percentage);
    printf("Character value: %c\n", grade);
    printf("Constant value: %.2f\n", PI);

    // Accessing global variable
    printf("Global variable: %d", globalVar);

    return 0;
}
