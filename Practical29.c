//Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure.
#include <stdio.h>

struct employee
{
    int id;
    char name[50];
    float salary[2];
};

int main()
{
    struct employee e[5];

    for(int i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf("%49s", e[i].name);

        for(int j = 0; j < 2; j++)
        {
            printf("Enter salary %d: ", j + 1);
            scanf("%f", &e[i].salary[j]);
        }
    }

    printf("\nEmployee Details:\n");

    for(int i = 0; i < 5; i++)
    {
        printf("\nID: %d", e[i].id);
        printf("\nName: %s", e[i].name);

        for(int j = 0; j < 2; j++)
        {
            printf("\nSalary %d: %.2f",
                   j + 1, e[i].salary[j]);
        }

        printf("\n");
    }

    return 0;
}
