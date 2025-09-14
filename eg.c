#include<stdio.h>
#include<string.h>
int main(){
char str[29];
int x;
gets(str);
x=strlen(str);
printf("The string length is %d",x);
return 0;
}