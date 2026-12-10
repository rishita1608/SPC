/*Program: calculates grades based on marks using if-else and else-if ladder. 
  Implement a switch-case for displaying grade remarks. */
#include <stdio.h>
int main()
{
    int marks;
    char grade;

    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Grade calculation using else-if ladder
    if (marks >= 90 && marks <= 100)
    {
        grade = 'O';
    }
    else if (marks >= 70)
    {
        grade = 'A';
    }
    else if (marks >= 60)
    {
        grade = 'B';
    }
    else if (marks >= 50)
    {
        grade = 'C';
    }
    else if (marks >= 0)
        grade = 'F';
    else
    {
        printf("Invalid marks!");
        return 0;
    }

    printf("\nGrade: %c\n", grade);

    // Grade remarks using switch-case
    printf("Remarks: ");

    switch (grade)
    {
        case 'O':
            printf("Excellent!");
            break;

        case 'A':
            printf("Very Good!");
            break;

        case 'B':
            printf("Good!");
            break;

        case 'C':
            printf("Satisfactory!");
            break;

        case 'F':
            printf("Fail. Need Improvement!");
            break;
    }

    return 0;
}
