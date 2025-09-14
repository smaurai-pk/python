#include<stdio.h>
int main(){
int A[3][3], i , j, max , secondmax;
for(i=0; i<3; i++)
{
for(j=0; j<3; j++)
{
printf("Enter the value of [%d][%d]", i,j);
scanf("%d",&A[i][j]);
}
} 
max = A[0][0]; // Initialize max after input
secondmax = A[0][0]; // Initialize secondmax after input
// Find the maximum and second maximum elements 
for(i=0; i<3; i++)
{ for(j=0; j<3; j++)
    {
    if (A[i][j]>max)
    {
        max=A[i][j];
         
    }
     }
    }

     for(i=0; i<3; i++)
{
for(j=0; j<3; j++)
{
    if (max>A[i][j]&& A[i][j]!=max)
    {
        secondmax=A[i][j];
    }
    
}
}


    
     


printf("The largest element is%d", max);
printf("\nThe second largest element is%d", secondmax);
return 0;
}