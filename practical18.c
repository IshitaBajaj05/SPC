/*Given week number print day
Write a program to input week number(1-7) and print the corresponding day of week name.

Note: Assume Monday as week day 1

Input Format

Each test case contains an integer denoting week day.
Output Format

Print day of week for given number.
Sample Input

3
Sample Output

Wednesday*/
include <stdio.h>
int main()
{int N;
 scanf("%d", &N);
 if(N==1){
     printf("Monday");
 }
else if(N==2){
     printf("Tuesday");
 }
 else if(N==3){
     printf("Wednesday");
 }
 else if(N==4){
     printf("Thursday");
 }
 else if(N==5){
     printf("Friday");
 }
 else if(N==6){
     printf("Saturday");
 }
 else{
     printf("Sunday");
 }
    return 0;
}
