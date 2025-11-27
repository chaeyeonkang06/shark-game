//
//  main.c
//  shark game
//
//  Created by 강채연 on 11/27/25.
//

#include <stdio.h>
#include <stdlib.h>
#include<time.h>
#include "board.h"

#define MAX_DIE     6

int rolldie(void)
{
    return rand()%MAX_DIE + 1;
}

int main(int argc, const char * argv[]) {
    // insert code here...
    int cnt;
    int pos;
    int coinResult;
    
    srand( (unsigned) (time(NULL)) );
    
    //opening
    printf("===============================================\n");
    printf("===============================================\n");
    printf("                SHARK GAME START               \n");
    printf("===============================================\n");
    printf("===============================================\n");
    
    //1. 초기화(이름 설정, 변수)
    board_initBoard();
    
    //2. 턴 돌기(do-while)
    cnt = 0;
    pos = 0;
    coinResult = 0;
    do{
        int die_result;
        int coinResult;
        
        //2-1. 상태 출력(위치, 코인 등)
        board_printBoardStatus();
        
        //2-2. 주사위 굴리기
        die_result = rolldie();
        
        //2-3. 이동(결과 출력)
        pos += die_result;
        
        printf("pos : %i (die : %i)\n", pos, die_result);
        
        coinResult = board_getBoardCoin(pos);
        
        printf("coin : %i\n", coinResult);
        
        //2-4. 턴 바꾸기, 상어 이동
        cnt++;
        
    }while(cnt<5);
    
    //3. 게임 끝내기(winner printing)

    
    
    //ending
    printf("\n\n\n\n");
    printf("===============================================\n");
    printf("===============================================\n");
    printf("                 SHARK GAME END                \n");
    printf("===============================================\n");
    printf("===============================================\n");

    return 0;
}
