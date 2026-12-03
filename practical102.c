/*Second Maximum in an Array bookmark_border
Write a program to find the 2nd maximum element in an array.

Note: Print 0, if all the values are same.

Input Format:

The first line of input contains an integer N, denoting the size of array.
The second line contains N space separated integers, denoting the array elements.
Constraints:

  2 <= N <= 10^5
 -1000 <= arr[i] <= 1000
Output Format:

For each test case, print the 2nd maximum element in the list.
Sample Input 1

5
30 210 100 40 70
Sample Output 1

100
Sample Input 2

5
40 -20 50 40 10
Sample Output 2

40*/

#include <stdio.h>

int main()
{
    int n, a[100000];
    int max, second;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    max = a[0];
    second = -1001;

    for(int i = 1; i < n; i++)
    {
        if(a[i] > max)
        {
            second = max;
            max = a[i];
        }
        else if(a[i] > second && a[i] < max)
        {
            second = a[i];
        }
    }

    if(second == -1001)
        printf("0");
    else
        printf("%d", second);

    return 0;
}
