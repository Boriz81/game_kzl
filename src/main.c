#include <stdio.h>
#include "card.h"

int main(void) {
    struct Card card1;

    card1.rank = 14;
    card1.suit = 1;

    printf("Welcome to Kozel!\n");
    printf("Rank: %d\n", card1.rank);
    printf("Suit: %d\n", card1.suit);

    return 0;
}

