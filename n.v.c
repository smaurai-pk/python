#include<stdio.h>

int main ()
{
    int n=4,z=1;
    int i,j,k;
    for(i=1;i<=4;i++ )
    {
        for( j=n-1; j>=i;j--)
    printf( " ");
    }
    for ( k=1;k<=z;k++)
    {
        printf ("*");

    }
    z=z+2;
    printf(" \n");
    return 0;
}