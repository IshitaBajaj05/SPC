/*practice While an array of integers is
given, find all duplicates in the an•ay*/

#include <stdio.h>

int main()
{
    int a[100], n;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Duplicate elements: ");

    for(int i = 0; i < n; i++)
    {
        int count = 0;

        for(int j = 0; j < i; j++)
        {
            if(a[i] == a[j])
                count++;
        }

        if(count == 0)
        {
            for(int j = i + 1; j < n; j++)
            {
                if(a[i] == a[j])
                {
                    printf("%d ", a[i]);
                    break;
                }
            }
        }
    }

    return 0;
}
