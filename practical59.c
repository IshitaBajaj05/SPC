/*Second Largest Element
Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single integer: the second largest distinct element, or -1.
Constraints

2 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

6
12 35 1 10 34 1
Sample Output

34
Explanation: The largest element is 35 and the next largest distinct element is 34.*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
 int INT_MIN,INT_MAX;
 int found=0;
 scanf("%d", &n);
 int a[n];
     int first=INT_MIN;int second=INT_MAX;
 for(int i=0;i<=n;i++){
     scanf("%d",&a[i]);
 }
 for(int i=0;i<n;i++){
     if(a[i]>first){
         if(first=INT_MIN){
             second=first;
             found=0;
         }
         first=a[i];
     }
     else if(a[i]<first && a[i]>second){
         second=a[i];
         found=1;
     }}
     if(found==1){
         printf("%d",second);
     }
     else{
         printf("-1");
     }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
