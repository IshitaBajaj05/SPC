/*Implement a structure for student details.
Store multiple students in an array and
display their information*/

#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct Student s[50];
    int n;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        printf("Enter roll number, name and marks:\n");
        scanf("%d %s %f", &s[i].roll,
              s[i].name, &s[i].marks);
    }

    printf("\nStudent Details:\n");

    for(int i = 0; i < n; i++)
    {
        printf("%d %s %.2f\n",
               s[i].roll, s[i].name, s[i].marks);
    }

    return 0;
}
