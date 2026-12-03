/*Write a program to demonstrate
different data and type modifiers.
Print sizes using sizeof() and perform
sample arithmetic operations*/

#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    float x = 5.5;
    char ch = 'A';
    double d = 12.345;

    short int s = 10;
    long int l = 100000;

    printf("Size of int = %zu\n", sizeof(a));
    printf("Size of float = %zu\n", sizeof(x));
    printf("Size of char = %zu\n", sizeof(ch));
    printf("Size of double = %zu\n", sizeof(d));
    printf("Size of short int = %zu\n", sizeof(s));
    printf("Size of long int = %zu\n", sizeof(l));

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d", a - b);

    return 0;
}
