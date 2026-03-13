#include <stdio.h>
#include <conio.h>
#include <Windows.h>
#include <stdlib.h>
#include <mmsystem.h>


char square_board[10] = {'o', '1', '2', '3', '4', '5', '6', '7', '8', '9'};
int checkWin();
void drawBoard();

int main () {
    int player = 1, i ,choice;
    char mark; // X, O
    do
    {
        drawBoard();
        player = (player % 2) ? 1 : 2;
        printf("Player %d, enter player choice: ", player);
        scanf("%d", &choice);
        mark = (player == 1) ? 'X' : 'O';
        if (choice == 1 && square_board[1] == '1')
        {
           square_board[1] = mark;
        } else if (choice == 2 && square_board[2] == '2')
        {
           square_board[2] = mark;
        } else if (choice == 3 && square_board[3] == '3')
        {
           square_board[3] = mark;
        } else if (choice == 4 && square_board[4] == '4')
        {
           square_board[4] = mark;
        } else if (choice == 5 && square_board[5] == '5')
        {
           square_board[5] = mark;
        } else if (choice == 6 && square_board[6] == '6')
        {
           square_board[6] = mark;
        } else if (choice == 7 && square_board[7] == '7')
        {
           square_board[7] = mark;
        } else if (choice == 8 && square_board[8] == '8')
        {
           square_board[8] = mark;
        } else if (choice == 9 && square_board[9] == '9')
        {
           square_board[9] = mark;
        } else {
            printf("\n Invalid option!");
            player --;
            getch();
        }
        i = checkWin();
        player ++;

        
    } while (i == -1);
    drawBoard();
    if (i == 1) {
        printf("==> Player %d won", --player);
    } else {
        printf("==> Game draw");
        
    }
    getch();
    return 0;
}

int checkWin() {
    if (square_board[1] == square_board[2] && square_board[2] == square_board[3])
    {
       return 1;
    } else if (square_board[4] == square_board[5] && square_board[5] == square_board[6])
    {
       return 1;
    } else if (square_board[7] ==square_board[8] && square_board[8] == square_board[9])
    {
       return 1;
    } else if (square_board[1] ==square_board[4] && square_board[4] == square_board[7])
    {
       return 1;
    } else if (square_board[2] ==square_board[5] && square_board[5] == square_board[8])
    {
       return 1;
    } else if (square_board[3] ==square_board[6] && square_board[6] == square_board[9])
    {
       return 1;
    } else if (square_board[1] ==square_board[5] && square_board[5] == square_board[9])
    {
       return 1;
    } else if (square_board[3] ==square_board[5] && square_board[5] == square_board[7])
    {
       return 1;
    } else if (square_board[1] != '1' && square_board[2] != '2' && square_board[3]  != '3'  && square_board[4] != '4' && square_board[5] != '5' && square_board[6] != '6' && square_board[7] != '7' && square_board[8] != '8' && square_board[9] != '9' )
    {
       return 0;
    } else {
        return -1;
    }

}

void drawBoard()
{
    printf("\n \n \t Tik Tac Toe \n \n");
    printf("Player1 (X) - Player2 (O) \n \n \n ");
    printf("_____|________|_______\n");
    printf("     |        |       \n");
    printf(" %c   |   %c    |   %c  \n", square_board[1], square_board[2], square_board[3]);
    printf("_____|________|_______\n");
    printf("     |        |       \n");
    printf(" %c   |   %c    |   %c  \n", square_board[4], square_board[5], square_board[6]);
    printf("_____|________|_______\n");
    printf("     |        |       \n");
    printf(" %c   |   %c    |   %c  \n", square_board[7], square_board[8], square_board[9]);
    printf("_____|________|_______\n");
}
