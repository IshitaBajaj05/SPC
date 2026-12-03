/*Create a program to Store marks Of
students in an array, calculate total,
average, and find highestnowest marks.
Also implement a 2D array for matrix
addition.
practice Wh*/

#include <stdio.h>

int main()
{
    int n, marks[100], sum = 0;
    int highest, lowest;
    float average;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
        sum = sum + marks[i];
    }

    highest = lowest = marks[0];

    for(int i = 1; i < n; i++)
    {
        if(marks[i] > highest)
            highest = marks[i];

        if(marks[i] < lowest)
            lowest = marks[i];
    }

    average = (float)sum / n;

    printf("Total = %d\n", sum);
    printf("Average = %.2f\n", average);
    printf("Highest = %d\n", highest);
    printf("Lowest = %d", lowest);

    return 0;
}
