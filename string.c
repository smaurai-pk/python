#include<stdio.h>
#include<string.h>
int main(){
    char a[12],i;
    for(i=0;i<11;i++)
    {
        printf("Enter each letter of desired string %c \n",&a[i]);
        scanf("%c",&a[i]);
    }
   for(i=0;i<11;i++){
    printf("%c",a[i]);
   }
    return 0;
}