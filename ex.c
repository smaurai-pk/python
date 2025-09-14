#include<stdio.h>
void swap (int* , int*);
int main ()
{
    int a,b;
    printf("enter two numbers");
    scanf("%d %d",&a,&b);
    printf("The values before swapping are =%d and %d",a,b);
    swap(&a,&b);
    printf("the values of the swapping are %d and %d",a,b);
    return 0;
}
void swap(int*x, int*y)
{
    int temp;
    temp= *x;
    *x = *y;
    *y = temp;
}