/*Number is divisible by 5 and 7 or not
Write a program to check whether a number is divisible by 5 and 7 both or not.

Input Format

Each test case contains a number.
Output Format

Print yes or no based on condition.
Sample Input

10
Sample Output

no
*/
#include <stdio.h>
int main()
{int N;
 scanf("%d", &N);
 if(N%5==0 && N%7==0){
     printf("yes");
 }
 else{
     printf("no");
 }
    return 0;
}
