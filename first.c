#include<stdio.h>
int main ()
{
    int a[3],i,max;
    for (i=0;i<=2;i++)
    {
        scanf("%d",&a[i]);

    }
    for (i=0;i<=2;i++)

    {
        if(a[i]<max)
        {
            flag=1;
            break;
        }
    }
    if (max==1)
    {
        printf("element is maximum ");
    }
    else{
        printf("element is not maximum");
    }
}
