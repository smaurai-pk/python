#include<stdio.h>
int main()
{
    int a=0,b=1,c,i,n;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    printf("Fibonacci Series: ");
    for(i=1; i<=n; i++)
    {
        c=a+b;
        printf("%d \t",c);
    a=b;
    b=c;
    }
    return 0;
}