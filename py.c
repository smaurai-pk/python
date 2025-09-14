#include <stdio.h>
int main()
{
  char answer;
  printf("Would you like to know my name?\n");
  printf("Type 'y' for yes or 'n' for no: ");
  answer = getchar();
  if (answer == 'y' || answer == 'Y') {
    printf("My name is Py.\n");
  } else if (answer == 'n' || answer == 'N') {
    printf("Okay, maybe next time!\n");
  } else {
    printf("Invalid input. Please type 'y' or 'n'.\n");
  }
    return 0;
}