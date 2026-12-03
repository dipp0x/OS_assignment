#include <stdio.h>
#include "board.h"

int main(void) {
    char board[9];
    char current_player = 'X';
    int position = 0;

    init_board(board);

    while (1) {
        print_board(board);
        printf("Player %c, choose a cell (1-9): ", current_player);

        if (scanf("%d", &position) != 1) {
            while (getchar() != '\n');
            printf("Invalid input. Enter a number from 1 to 9.\n");
            continue;
        }

        if (!make_move(board, position, current_player)) {
            printf("Spot unavailable or out of range. Try again.\n");
            continue;
        }

        char winner = check_winner(board);
        if (winner == 'X' || winner == 'O') {
            print_board(board);
            printf("Player %c wins!\n", winner);
            break;
        }

        if (is_draw(board)) {
            print_board(board);
            printf("It's a draw!\n");
            break;
        }

        current_player = (current_player == 'X') ? 'O' : 'X';
    }

    return 0;
}