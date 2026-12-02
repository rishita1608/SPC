//Program: while an array of integers is given, find all duplicates in the array
#include <stdio.h>
int main()
{
    int n, a[100], found;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Duplicate elements are: ");

    for (int i = 0; i < n; i++)
    {
        found = 0;

        for (int j = 0; j < i; j++)
        {
            if (a[i] == a[j])
            {
                found = 1;
                break;
            }
        }

        if (found == 0)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (a[i] == a[j])
                {
                    printf("%d ", a[i]);
                    break;
                }
            }
        }
    }

    return 0;
}
