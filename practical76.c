/*Write a program to evaluate each Of the
following
equations.
(i) V u + at. Gi) S = ut+l,2at2 (iii)
(iv) HÄ/b2+p*/

#include <stdio.h>

int main()
{
    float u, a, t, V;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    V = u + a * t;

    printf("V = %.2f", V);

    return 0;
}
