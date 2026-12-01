//Program: To demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.
#include <stdio.h>

int main()
{
    int a = 20, b = 10;
    long y = 100000;
    float num1 = 10.5;
    double num2 = 20.75;
    char ch = 'A';

    // Display values
    printf("Integer: %d\n", a);
    printf("Long Integer: %ld\n", y);
    printf("Float: %.2f\n", num1);
    printf("Double: %.2lf\n", num2);
    printf("Character: %c\n", ch);

    // Display sizes
    printf("\nSizes of Data Types:\n");
    printf("int: %zu bytes\n", sizeof(a));
    printf("long int: %zu bytes\n", sizeof(y));
    printf("float: %zu bytes\n", sizeof(num1));
    printf("double: %zu bytes\n", sizeof(num2));
    printf("char: %zu byte\n", sizeof(ch));

    // Arithmetic operations
    printf("\nArithmetic Operations:\n");
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);

    return 0;
}
