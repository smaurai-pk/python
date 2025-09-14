#include<stdio.h>
int main ()
{
    int n, i, num, sum = 0;
    float average;
    printf("How many numbers? ");
    scanf("%d", &n);
    printf("Enter %d numbers: ", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &num);
        sum += num;
    }
    average = (float)sum / n;
    printf("Average: %.2f", average);
    return 0;
}