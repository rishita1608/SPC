//Program: perform arithmetic, relational, logical, assignment, increment/decrement and bitwise operations
#include <stdio.h>
int main()
{
    int a = 10, b = 5;
    int x = 10, y = 5;

    // Arithmetic Operators
    printf("Arithmetic Operations:\n");
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Modulus: %d\n", a % b);

    // Relational Operators
    printf("\nRelational Operations:\n");
    printf("a > b: %d\n", a > b);
    printf("a < b: %d\n", a < b);
    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);

    // Logical Operators
    printf("\nLogical Operations:\n");
    printf("a > b && b > 0: %d\n", a > b && b > 0);
    printf("a < b || b > 0: %d\n", a < b || b > 0);
    printf("!(a > b): %d\n", !(a > b));

    // Assignment Operators
    printf("\nAssignment Operations:\n");
    x += 5;
    printf("x += 5: %d\n", x);
    x -= 3;
    printf("x -= 3: %d\n", x);
    x *= 2;
    printf("x *= 2: %d\n", x);

    // Increment and Decrement
    printf("\nIncrement/Decrement Operations:\n");
    printf("Increment: %d\n", ++y);
    printf("Decrement: %d\n", --y);

    // Bitwise Operators
    printf("\nBitwise Operations:\n");
    printf("a & b: %d\n", a & b);
    printf("a | b: %d\n", a | b);
    printf("a ^ b: %d\n", a ^ b);
    printf("a << 1: %d\n", a << 1);
    printf("a >> 1: %d\n", a >> 1);

    return 0;
}
