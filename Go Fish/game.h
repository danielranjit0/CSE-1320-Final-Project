//Allow everyting to access game information

#ifndef GAME_H
#define GAME_H

//defines the limitations of the different values
#define MAX_PLAYERS 6
#define MAX_CARDS 52
#define MAX_RANK 13

typedef struct//defines properties of Card
{
    int rank;
    char suit;
} Card;

typedef struct
{
    Card hand[MAX_CARDS];
    int handCount;

    int books;

    int wins;
    int losses;

    int currentStreak;
    int bestStreak;

    int isBot; // 0 = Human, 1 = Bot

} Player;//defines properties of player

typedef struct
{
    Player players[MAX_PLAYERS];

    Card deck[MAX_CARDS];
    int deckCount;

    int playerCount;
    int currentPlayer;

} Game;//defines the properties of game interactions

#endif
