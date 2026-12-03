/*Implement in C to store the information
of five employees using both concepts
i.e. array of structure and array withi structure*/

#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary[3];
};

int main()
{
    struct Employee e[5];

    for(int i = 0; i < 5; i++)
    {
        printf("Enter employee ID and name: ");
        scanf("%d %s", &e[i].id, e[i].name);

        printf("Enter salaries for 3 months: ");

        for(int j = 0; j < 3; j++)
        {
            scanf("%f", &e[i].salary[j]);
        }
    }

    printf("\nEmployee Details:\n");

    for(int i = 0; i < 5; i++)
    {
        printf("\nID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);

        printf("Salaries: ");

        for(int j = 0; j < 3; j++)
        {
            printf("%.2f ", e[i].salary[j]);
        }

        printf("\n");
    }

    return 0;
}
