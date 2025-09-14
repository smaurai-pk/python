#include<stdio.h>
int main()
{
    int A[3][3],i,j,sym=0;

    for (i=0;i<=2;i++)
    {
        for(j=0;j<=2;j++)
        {
            printf("Enter the value of A[%d][%d]: ", i, j);
            scanf("%d",&A[i][j]);
        }
    }
    for (i=0;i<=2;i++)
    {
        for(j=0;j<=2;j++)
        {
            if (A[i][j]!=A[j][i])
            {
                sym=1;
                break;
            }
        }
        
    }
    if (sym==1)
    {
        printf("Not a symmetric matrix");
    }
    else 
    {
        printf("Symmetric matrix");
    }
    return 0;
}