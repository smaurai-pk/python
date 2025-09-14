# include <stdio.h>
#include <math.h>
double main() 
 {
   double c,a,b;
   printf("Enter the value of a:");
   scanf("%lf",&a);
   printf(" enter the value of b:");
   scanf("%lf",&b);
    c= sqrt(a+b);
   printf(" the square root of (%lf+%lf)=%lf",a,b,c);
   return 0;
 }