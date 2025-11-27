//
//  board.h
//  shark game
//
//  Created by 강채연 on 11/27/25.
//

#define N_BOARD             20
#define BOARDSTATUS_OK      1
#define BOARDSTATUS_NOK     0


void board_printBoardStatus(void);
int board_getBoardStatus(int pos);
int board_getBoardCoin(int pos);
void board_initBoard(void);
