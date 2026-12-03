/*Find minimum of array bookmark_border
Write a program to find the minimum element in an array.

Input Format

First line contains the N denoting total elements.
Second line contains N integers.
Output Format

Print the minimum element in the array.
Sample Input

5
3 10 20 4 7
Sample Output

3
*/
#include <stdio.h>

int main()
{
    int N, a[100000], min;

    scanf("%d", &N);

    for(int i = 0; i < N; i++)
    {
        scanf("%d", &a[i]);
    }

    min = a[0];

    for(int i = 1; i < N; i++)
    {
        if(a[i] < min)
        {
            min = a[i];
        }
    }

    printf("%d", min);

    return 0;
}
