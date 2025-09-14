#include<stdio.h>
int main(){
float marks;
printf("Enter your marks");
scanf("%f",&marks);
if(marks>90&&marks<=100)
{
    printf("your grade is A+");
   
}
else
{
    printf("enter valid marks only");
}
if(marks<=90)
{
    printf("your grade is A");
   
}
if(marks<=80)
{
    printf("your grade is B+");
   
}
if(marks<=70)
{
    printf("your grade is B");
   
}


    return 0;
} 