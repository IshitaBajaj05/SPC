/*Implement a program to perform
relational, logical,
arithmetic ,
assignment, increment/decrement, and
bitwise operations. Display results*/

#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);

    printf("Relational = %d\n", a > b);
    printf("Logical = %d\n", a > b && b > 0);

    a += 2;
    printf("Assignment = %d\n", a);

    a++;
    printf("Increment = %d\n", a);

    b--;
    printf("Decrement = %d\n", b);

    printf("Bitwise AND = %d\n", a & b);
    printf("Bitwise OR = %d", a | b);

    return 0;
}
