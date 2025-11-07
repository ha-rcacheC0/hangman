#include <stdio.h>
#include "header.h"

int main()
{
	int gridNums[3][3] = {{1,2,3}, {4,5,6}, {7,8,9}};	//Array to show the users which number to enter to choose a spot
	char b[3][3];	//Array to save X & O placements as the game progresses
	int player1 = 0;	//Track player 1's wins
	int player2 = 0;	//Track player 2's wins
	char playAgain = 'y';
	int moves = 0;
	int playerMove = 0;

	printf("-----------------------\n");
	printf("----  Tic-Tac-Toe  ----\n");
	printf("-----------------------\n");

	//Print the grid numbers before the game starts (call function)
	printf("Grid Numbers\n");
	printf("     |     |      \n");
	printf("  %d  |  %d  |  %d   \n", gridNums[0][0], gridNums[0][1], gridNums[0][2]);
	printf("-----------------\n");
	printf("  %d  |  %d  |  %d   \n", gridNums[1][0], gridNums[1][1], gridNums[1][2]);
	printf("-----------------\n");
	printf("  %d  |  %d  |  %d   \n", gridNums[2][0], gridNums[2][1], gridNums[2][2]);
	printf("     |     |      \n\n");
	
	//Start game
	while (playAgain == 'y') {

		for (int r = 0; r < 3; r++) {
			for (int c = 0; c < 3; c++) {
				b[r][c] = '-';
			}
		}
		moves = 0;
		playerMove = 0;
		printBoard(b);

		//Game Logic
		while (checkWin(b) == '-' && moves < 9) {
			player(b, &playerMove, &moves);	
			printBoard(b);
		}

		char winner = checkWin(b);
		
		if (winner != '-') {
			if (winner == 'X') {
				player1++;
			} else if (winner == 'O') {
				player2++;
			}	
			printf("Player %c wins!\n", winner);
		} else {
			printf("No winner. It's a tie.\n");
		}

		printf("Would you  like to play again? (y/n): ");
		scanf(" %c", &playAgain);
	}
	
	saveScore(&player1, &player2);

	return 0;
}
