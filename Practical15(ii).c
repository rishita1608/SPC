/*Program: using switch case statement:
(i) check that an input alphabet is simulation tool
vowel or consonant
(ii) check whether a number is
positive, negative or zero*/
#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    switch (num > 0)
    {
        case 1:
            printf("%d is positive.", num);
            break;

        case 0:
            switch (num < 0)
            {
                case 1:
                    printf("%d is negative.", num);
                    break;

                case 0:
                    printf("The number is zero.");
                    break;
            }
            break;
    }
    return 0;
}
