/*Write a menu driven program to show
the use of in-built string functions like
strlen, Strcat, strcpy, strcmp, strrev etc.*/

#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100];
    int choice;

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    printf("\n1. Length");
    printf("\n2. Concatenation");
    printf("\n3. Comparison");
    printf("\n4. Reverse");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Length = %zu", strlen(str1));
            break;

        case 2:
            strcat(str1, str2);
            printf("Concatenated string = %s", str1);
            break;

        case 3:
            if(strcmp(str1, str2) == 0)
                printf("Strings are equal");
            else
                printf("Strings are not equal");
            break;

        case 4:
            for(int i = strlen(str1) - 1; i >= 0; i--)
            {
                printf("%c", str1[i]);
            }
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
