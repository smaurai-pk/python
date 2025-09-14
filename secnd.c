#include<stdio.h>
#include<math.h>
int main()
{
    double s,n,a;
    printf(" Enter the value of n:");
    scanf("%lf",&n);
    a= (n-1)*(n-2);
    s=sqrt(a*0.5);
    printf(" the final result of s :%lf",s);
    return 0;

}