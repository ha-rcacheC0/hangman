#ifndef HEADER_FILE
#define HEADER_FILE

void printBoard(char b[3][3]);

char checkWin(char b[3][3]);

int player(char b[3][3], int *playerMove, int *moves);

void saveScore(int *score1, int *score2);

#endif
