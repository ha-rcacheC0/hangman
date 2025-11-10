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
#include <stdio.h>
#include "header.h"

void printBoard(char b[3][3]) {
	printf("     |     |      \n");
    	printf("  %c  |  %c  |  %c   \n", b[0][0], b[0][1], b[0][2]);
    	printf("-----------------\n");
    	printf("  %c  |  %c  |  %c   \n", b[1][0], b[1][1], b[1][2]);
    	printf("-----------------\n");
    	printf("  %c  |  %c  |  %c   \n", b[2][0], b[2][1], b[2][2]);
    	printf("     |     |      \n\n");
}

char checkWin(char b[3][3]) {		
	  for (int i = 0; i < 3; i++) {
        	if (b[i][0] == b[i][1] && b[i][1] == b[i][2] && b[i][0] != '-')
            		return b[i][0];
        	if (b[0][i] == b[1][i] && b[1][i] == b[2][i] && b[0][i] != '-')
            		return b[0][i];
	  }

	  if (b[0][0] == b[1][1] && b[1][1] == b[2][2] && b[0][0] != '-')
		return b[0][0];
	  if (b[0][2] == b[1][1] && b[1][1] == b[2][0] && b[0][2] != '-')
		return b[0][2];

   	 return '-';
}

int player(char b[3][3], int *playerMove, int *moves) {
	int input;
	if (*playerMove == 0) {
		printf("Player 1 Choose a spot: ");
		scanf("%d", &input);

		switch(input) {
			case 1:
    				b[0][0] = 'X';
    				break;
		        case 2:
    				b[0][1] = 'X';
    				break;
  			case 3:
    				b[0][2] = 'X';
  				break;
			case 4:
    				b[1][0] = 'X';
    				break;
			case 5:
    				b[1][1] = 'X';
    				break;
  			case 6:
    				b[1][2] = 'X';
    				break;
  			case 7:
    				b[2][0] = 'X';
    				break;
			case 8:
                		b[2][1] = 'X';
                		break;
			case 9:
                		b[2][2] = 'X';
                		break;

		}
		(*moves)++;
		*playerMove = 1;
	}
	else if (*playerMove == 1) {
		printf("Player 2 Choose a spot: ");
		scanf("%d", &input);		
         	switch(input) {
			case 1:
				b[0][0] = 'O';
				break;
			case 2:
				b[0][1] = 'O';
				break;
			case 3:
				b[0][2] = 'O';
				break;
			case 4:
				b[1][0] = 'O';
				break;
			case 5:
				b[1][1] = 'O';
				break;
			case 6:
				b[1][2] = 'O';
				break;
			case 7:
				b[2][0] = 'O';
				break;
			case 8:
				b[2][1] = 'O';
				break;                   
             		case 9:
                 		b[2][2] = 'O';
                 		break;
		}
		(*moves)++;
		*playerMove = 0;
	}	
}


void saveScore(int *score1, int *score2) {
	FILE *fp;
	fp = fopen("tic.txt", "w");

	if (fp == NULL) {
		printf("Error writing player scores to file. Terminating program...\n");
	}

	fprintf(fp, "Player 1 Score: %d\n", *score1);
	fprintf(fp, "Player 2 Score: %d\n", *score2);

	fclose(fp);

	printf("Scores saved to the tic.txt file.\n");

}			printBoard(b);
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
