/*How many duplicates in array bookmark_border
Given an array of integers, count the number of duplicate array elements. Duplicate is defined as more than one identical elements. For example, in the array [1, 3, 3, 5, 5, 5], the two 3's are one duplicate and so are the three 5's. So, the number of duplicates is 2.

Complete the function howManyDuplicates() below. The function must return an integer denoting the number of non-unique (duplicate) values in the numbers array passed as an argument.

Input Format:

The first line contains an integer n, the size of the numbers array.
The next n lines contain an integer describing the value of numbers[i] where 0 ≤ i < n.
Output Format:

Print an integer denoting the number of non-unique (duplicate) values in the numbers array.
Constraints:

1 ≤ n ≤ 10^5
1 ≤ numbers[i] ≤ 10^5
Sample Input

8  // n 
1 
4
1
9
5
6
5
1 
Sample Output

2
Explanation:

n = 8 and numbers = [1, 4, 1, 9, 5, 6, 5, 1]. The i*/
#include <stdio.h>

int howManyDuplicates(int a[], int n)
{
    int count = 0;

    for(int i = 0; i < n; i++)
    {
        int found = 0;

        for(int j = 0; j < i; j++)
        {
            if(a[i] == a[j])
            {
                found = 1;
                break;
            }
        }

        if(found == 0)
        {
            for(int j = i + 1; j < n; j++)
            {
                if(a[i] == a[j])
                {
                    count++;
                    break;
                }
            }
        }
    }

    return count;
}

int main()
{
    int n, a[100000];

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("%d", howManyDuplicates(a, n));

    return 0;
}
