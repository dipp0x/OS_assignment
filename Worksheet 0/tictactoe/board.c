#include <stdio.h>
#include "board.h"

void init_board(char *board) {
    for (int i = 0; i < 9; i++) {
        *(board + i) = '1' + i;
    }
}

void print_board(const char *board) {
    printf("\n");
    for (int row = 0; row < 3; row++) {
        printf(" %c | %c | %c \n",
               *(board + row * 3 + 0),
               *(board + row * 3 + 1),
               *(board + row * 3 + 2));
        if (row < 2) {
            printf("---+---+---\n");
        }
    }
    printf("\n");
}

int make_move(char *board, int position, char player) {
    if (position < 1 || position > 9) {
        return 0;
    }

    char *cell = board + (position - 1);
    if (*cell == 'X' || *cell == 'O') {
        return 0;
    }

    *cell = player;
    return 1;
}

char check_winner(const char *board) {
    const int lines[8][3] = {
        {0, 1, 2}, {3, 4, 5}, {6, 7, 8},
        {0, 3, 6}, {1, 4, 7}, {2, 5, 8},
        {0, 4, 8}, {2, 4, 6}
    };

    for (int i = 0; i < 8; i++) {
        char a = *(board + lines[i][0]);
        char b = *(board + lines[i][1]);
        char c = *(board + lines[i][2]);
        if (a == b && b == c) {
            return a;
        }
    }

    return ' ';
}

int is_draw(const char *board) {
    for (int i = 0; i < 9; i++) {
        char cell = *(board + i);
        if (cell != 'X' && cell != 'O') {
            return 0;
        }
    }
    return 1;
}