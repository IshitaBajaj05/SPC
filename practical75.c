/*Write a program using ternary operator
to find the maximum Of three numbers.
Perform type casting between int, float,
and char types*/

#include <stdio.h>

int main()
{
    int a, b, c, largest;

    scanf("%d %d %d", &a, &b, &c);

    largest = (a > b) ? ((a > c) ? a : c) :
                        ((b > c) ? b : c);

    printf("Largest = %d", largest);

    return 0;
}
