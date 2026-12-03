//Program: add two complex numbers using the concept of structures in C.
#include <stdio.h>

struct complex
{
    int real;
    int imaginary;
};

int main()
{
    struct complex c1, c2, sum;

    printf("Enter first complex number (real imaginary): ");
    scanf("%d %d", &c1.real, &c1.imaginary);

    printf("Enter second complex number (real imaginary): ");
    scanf("%d %d", &c2.real, &c2.imaginary);

    sum.real = c1.real + c2.real;
    sum.imaginary = c1.imaginary + c2.imaginary;

    printf("Sum = %d + %di", sum.real, sum.imaginary);

    return 0;
}
