//Program: Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks.
#include <stdio.h>
int main()
{
    int n, marks[100];
    printf("Enter number of students: ");
    scanf("%d", &n);
  
    int total = 0, highest, lowest;
    float average;
    printf("Enter marks of students:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }

    highest = marks[0];
    lowest = marks[0];

    for (int i = 1; i < n; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];
    }

    average = (float)total / n;

    printf("\nTotal Marks = %d", total);
    printf("\nAverage Marks = %.2f", average);
    printf("\nHighest Marks = %d", highest);
    printf("\nLowest Marks = %d", lowest);

    return 0;
}
