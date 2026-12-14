// Daksh Bhat - Game 21: First Letter Guess
#include <stdio.h>

int main(void) {
    printf("Daksh Bhat\n");
    char g;
    const char word[] = "elephant";
    puts("Clue: A large animal with a trunk.");
    printf("First letter: ");
    scanf(" %c", &g);
    if (g == 'e' || g == 'E') puts("Correct! It is elephant.");
    else puts("Not correct. It is elephant.");
    return 0;
}
