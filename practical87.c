/*Write program to Display Prime
Numbers Between Intervals Using functions */

 
#include <stdio.h>

int isPrime(int n)
{
    if(n < 2)
        return 0;

    for(int i = 2; i <= n / 2; i++)
    {
        if(n % i == 0)
            return 0;
    }

    return 1;
}

int main()
{
    int start, end;

    scanf("%d %d", &start, &end);

    for(int i = start; i <= end; i++)
    {
        if(isPrime(i))
        {
            printf("%d ", i);
        }
    }

    return 0;
}
