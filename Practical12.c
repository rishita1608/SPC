//Program: check a number is Armstrong or not using for loop
#include <stdio.h>
#include <math.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    int temp, digit, count = 0, sum = 0;
    temp = num;

    // Count the number of digits
    for (int n = num; n > 0; n = n / 10)
    {
        count++;
    }
    // Calculate Armstrong sum
    for (temp = num; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        sum = sum + pow(digit, count);
    }

    if (sum == num)
        printf("%d is an Armstrong number.", num);
    else
        printf("%d is not an Armstrong number.", num);

    return 0;
}
