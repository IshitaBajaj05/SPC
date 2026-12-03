/*Create Simple calculator of four operations using switch case bookmark_border
Write a program to create menu driven calculator that performs basic arithmetic operations (add, subtract, multiply and divide) using switch case. The calculator should input two numbers and an operator from user. It should perform operation according to the operator entered and must take input in given format.

Input Format:

<number 1> <operator> <number 2>
Output Format

Print the output of the expression given up to 2 decimal points.
Sample Input

10 + 20
Sample Output

30.00
*/
#include <stdio.h>

int main()
{
    float a, b, result;
    char op;

    scanf("%f %c %f", &a, &op, &b);

    switch(op)
    {
        case '+':
            result = a + b;
            printf("%.2f", result);
            break;

        case '-':
            result = a - b;
            printf("%.2f", result);
            break;

        case '*':
            result = a * b;
            printf("%.2f", result);
            break;

        case '/':
            if(b != 0)
            {
                result = a / b;
                printf("%.2f", result);
            }
            else
            {
                printf("Division by zero not possible");
            }
            break;

        default:
            printf("Invalid operator");
    }

    return 0;
}
