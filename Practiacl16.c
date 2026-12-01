/*Write a program to print the following patterns:
Pattern (a):
*
* *
* * *
* * * *
* * * * *
* * * * * *
Pattern (b):
          *
        * *
      * * *
    * * * *
  * * * * *
* * * * * *
*/
#include <stdio.h>
int main()
{
    int i, j, n = 6;

    // Pattern (a): Left-aligned triangle
    printf("Pattern (a):\n");
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    // Pattern (b): Right-aligned triangle
    printf("\nPattern (b):\n");
    for (i = 1; i <= n; i++)
    {
        // Print spaces
        for (j = 1; j <= n - i; j++)
        {
            printf("  ");
        }

        // Print stars
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }
    return 0;
}
