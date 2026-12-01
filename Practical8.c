//Program: Use ternary operator to find the maximum of three numbers. Perform type casting between int, float and char types.
#include <stdio.h>
int main()
{
    int a,b,c;
    printf("Enter three numbers: \n");
    scanf("%d %d %d", &a, &b, &c);

    // Finding maximum using ternary operator
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum of %d, %d & %d: %d\n", a, b, c, max);

    // Type casting
    int num = 10;
    float decimal = 15.75;
    char ch = 'A';

    float f = (float)num;
    int i = (int)decimal;
    int ascii = (int)ch;

    printf("\nType Casting:\n");
    printf("Integer to Float: %.2f\n", f);
    printf("Float to Integer: %d\n", i);
    printf("Character to Integer (ASCII): %d\n", ascii);

    return 0;
}
