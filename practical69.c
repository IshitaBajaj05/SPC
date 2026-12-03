/*Write a program using macros and
preprocessor directives. Use #define to
create constants and include stdio.h.
Demonstrate the effect Of comments in
your code*/
#include <stdio.h>
#define PI 3.14
#define MAX 100

int main()
{
    float radius, area;

    printf("Enter radius: ");
    scanf("%f", &radius);

    area = PI * radius * radius;

    // Display the area
    printf("Area = %.2f\n", area);
    printf("Maximum value = %d", MAX);

    return 0;
}
  
