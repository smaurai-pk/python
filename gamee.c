#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int user, computer;
    char *choices[] = {"Rock", "Paper", "Scissors"};
    srand(time(0));

    printf("Rock(0), Paper(1), Scissors(2): ");
    scanf("%d", &user);

    computer = rand() % 3;
    printf("You chose: %s\n", choices[user]);
    printf("Computer chose: %s\n", choices[computer]);

    if (user == computer)
        printf("It's a draw!\n");
    else if ((user == 0 && computer == 2) ||
             (user == 1 && computer == 0) ||
             (user == 2 && computer == 1))
        printf("You win!\n");
    else
        printf("You lose!\n");

    return 0;
}