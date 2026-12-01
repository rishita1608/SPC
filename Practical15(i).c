/*Program: using switch case statement:
(i) check that an input alphabet is simulation tool
vowel or consonant
(ii) check whether a number is
positive, negative or zero*/
#include <stdio.h>
int main()
{
    char ch;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("%c is a vowel.", ch);
            break;

        default:
            if ((ch >= 'a' && ch <= 'z') ||
                (ch >= 'A' && ch <= 'Z'))
                printf("%c is a consonant.", ch);
            else
                printf("Invalid input.");
    }
    return 0;
}

