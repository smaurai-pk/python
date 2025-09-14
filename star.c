#include <stdio.h>

int main() {
    int n = 5; // Size of the star pattern
    char starArray[5][5],i,j;

    // Initialize the array with spaces and stars
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if ((i == 0 && j == 2) || (i == 1 && (j == 1 || j == 3)) || (i == 2 && (j == 0 || j == 4)) ||
                (i == 3 && (j == 1 || j == 3)) || (i == 4 && j == 2)) {
                starArray[i][j] = '*';
            } else {
                starArray[i][j] = ' '; // Fill remaining spaces with blank
            }
        }
    }

    // Print the star pattern
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%c ", starArray[i][j]); // Print stars and spaces
        }
       printf("\n");  //Move to the next line after each row
    }

    return 0;
}