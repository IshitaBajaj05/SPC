/*Write program to Display Prime
Numbers Between Intervals Using functions */

#include <stdio.h>

int main()
{
    int i;

    printf("Using break:\n");

    for(i = 1; i <= 10; i++)
    {
        if(i == 5)
            break;

        printf("%d ", i);
    }

    printf("\nUsing continue:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
            continue;

        printf("%d ", i);
    }

    printf("\nUsing goto:\n");

    i = 1;

    start:
    if(i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}
