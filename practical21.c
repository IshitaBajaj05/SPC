/*Given month number print days in month
Write a program to input month number(1-12) and print the number of days in that month.

Note: Ignore leap year logic.

Input Format

Each test case contains an integer denoting month.
Output Format

Print number of days for given month.
Sample Input

3
Sample Output

31*/
#include <stdio.h>
int main()
{int N;
 scanf("%d", &N);
 if(N==1 || N==3 || N==5 || N==7 || N==9 || N==11){
     printf("31");
 }
 else if(N==2){
     printf("28");
 }
 else{
     printf("30");
 }
    return 0;
}
