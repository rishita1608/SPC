//Program: sum of even numbers till N
#include <stdio.h>
int main()
{
    int n, sum = 0;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            sum = sum + i;
        }
    }

    printf("Sum of even numbers from 1 to %d = %d", n, sum);

    return 0;
}
