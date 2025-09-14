#include<stdio.h>
int main(){
    int A[4][4], B[4][4], i, j;
    for(i=0;i<=3;i++)
    {
        for(j=0;j<=3;j++)
        {
            printf("Enter the value of A[%d][%d]", i,j);
            scanf("%d", &A[i][j]);
        }
    }
    for(i=0; i<=3; i++)
    {
        for(j=0;j<=3;j++)
        {
            B[i][j]=A[j][i];
        }
    }
    for(i=0; i<=3; i++)
    {
        for(j=0;j<=3;j++)
        {
            printf("%d\t", B[i][j]); // Print elements in a row with tab spacing
        }
        printf("\n"); // Move to the next line after each row
    }
    return 0;
}