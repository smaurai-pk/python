#include <stdio.h>

int main() {
    int A[3][3], i, j, sum = 0;

    // Input values into the array
    for (i = 0; i <= 2; i++) {
        for (j = 0; j <= 2; j++) {
            printf("Enter value for A[%d][%d]: ", i, j);
            scanf("%d", &A[i][j]);
        }
    }

    // Calculate the sum of all elements
    for (i = 0; i <= 2; i++) {
        for (j = 0; j <= 2; j++) {
            sum += A[i][j];
        }
    }

    // Print the sum
    printf("Sum of all elements: %d\n", sum);

    return 0;
}