/*Create a program to count the digits in a
number and then print the reverse of the
number also*/

#include <stdio.h>

int main()
{
    int n, digit, count = 0, reverse = 0;

    scanf("%d", &n);

    if(n == 0)
        count = 1;

    while(n > 0)
    {
        digit = n % 10;
        count++;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse = %d", reverse);

    return 0;
}
