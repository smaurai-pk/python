#include<stdio.h>
int main()
{
    int a,b,c;
    printf("enter the value of a =");
    scanf("%d", &a);
    printf("enter the value of b =");
    scanf("%d", &b);
    printf("enter the value of c =");
    scanf("%d", &c);
    if (a>b && a>c)
    {
        printf(" a is the largest number %d",a);
    }
    
    if else  (b>a && b>c)
    {
        printf(" b is the largest number %d",b);
    }
if else  (c>a && c>b)
    {
        printf(" c is the largest number %d",c);
    }
    if else  (a>b && b>c)
    {
        printf(" c is the smallest number %d",c);
    }
     else  
    {
        printf(" numbers are equal");
    }

return 0;
}