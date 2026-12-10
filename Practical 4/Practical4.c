//Program: take user input of name, age, and marks in three subjects.
#include <stdio.h>
int main()
{
    char name[30];
    int group;
    int m1, m2, m3;

    printf("Enter name: ");
    scanf(" %30s", name);

    printf("Enter group: ");
    scanf("%d", &group);

    printf("Enter marks in three subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    printf("Name : %s\n", name);
    printf("Group : %d\n", group);
    printf("Subject 1 Marks : %d\n", m1);
    printf("Subject 2 Marks : %d\n", m2);
    printf("Subject 3 Marks : %d\n", m3);
  
    return 0;
}