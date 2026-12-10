//Program: using while loop print the sum of first n natural numbers.
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    int i = 1, sum = 0;

    while (i <= n)
    {
        sum = sum + i;
        i++;
    }

    printf("Sum of first %d natural numbers = %d", n, sum);

    return 0;
}

