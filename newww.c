#include<stdio.h>
int main(){
   long int n,p,w=0;
    printf("enter the num ");
    scanf("%ld",&n);
    while(n!=0){
p=n%10;
n=n/10;
   if(p>w){
    w=p;
   } }printf("the largest digit is%ld",w);
   return 0;
}