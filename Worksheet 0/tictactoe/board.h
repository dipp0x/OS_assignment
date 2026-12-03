#ifndef BOARD_H
#define BOARD_H

void init_board(char *board);
void print_board(const char *board);
int make_move(char *board, int position, char player);
char check_winner(const char *board);
int is_draw(const char *board);

#endif