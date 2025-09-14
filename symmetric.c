#include<stdio.h>
int main()
{
    int a[3][3],b[3][3],i,j,flag=0;
    for(i=0;i<3;i++)
    {
    for(j=0;j<3;j++)
    {
        printf("enter elements of a[%d][%d]",i,j);
        scanf("%d", &a[i][j]);

    }
    }
    for(i=0;i<3;i++)
    {
    for(j=0;j<3;j++)
    {
        if(a[j][i]!=a[i][j])
        {
            flag=1;
            break;
        }
break;
    }
    }
    if (flag==1)
    {
        printf("array is not symmetric");
    }
    else{
        printf("array is symmetric");
    }
return 0;
}