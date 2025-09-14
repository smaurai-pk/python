#include<stdio.h>
int main(){
    int i,j;
    printf("Enter the value of i and j \n");
    scanf("%d %d", &i,&j);
    if(i>4&&j<12){
        printf("condition is true");
    }
    else{
        printf("conditon is false");
    }
    return 0;
}