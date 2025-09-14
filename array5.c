#include <stdio.h>
int main()
{
    char A[5][9], i, j;
    // Initialize the array with spaces and stars
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 9; j++)
        {
            if ((i == 0 && (j == 0 || j == 1 || j == 2 || j==3||j == 5 || j == 8)) || (i == 1 && (j == 0 || j==3|| j == 5 || j == 7)) || (i == 2 && (j == 0 || j == 1 || j == 2 || j==3|| j == 5 || j == 6)) || (i == 3 && (j == 0 || j == 5|| j == 7)) || (i == 4 && (j == 0 || j == 5 || j == 8)))
                {
                    A[i][j] = '*';
                }
            else
            {
                A[i][j] = ' '; // Fill remaining spaces with blank
            }
        }
    } 
    // Print each column on a new line
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 9; j++)
        {
            printf("%c", A[i][j]); // Print stars and spaces vertically
        }
        printf("\n");  // Move to the next line after each column
    }
    return 0;
}