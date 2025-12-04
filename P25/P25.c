#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// 函式原型 (Function Prototypes)
void shuffle(int wDeck[][13]);
void deal(const int wDeck[][13], const char *wFace[], const char *wSuit[]);

// 主函式
int main(void)
{
    // 撲克牌花色陣列
    const char *suit[4] = {"Hearts", "Diamonds", "Clubs", "Spades"};
    
    // 撲克牌牌面陣列
    const char *face[13] = 
    {
        "Ace", "Deuce", "Three", "Four",
        "Five", "Six", "Seven", "Eight",
        "Nine", "Ten", "Jack", "Queen", "King"
    };
    
    // 牌堆陣列 (4列 x 13行) 初始化為 0
    int deck[4][13] = {0}; 
    
    // 初始化隨機數產生器
    srand(time(0));
    
    // 洗牌
    shuffle(deck);
    
    // 發牌並印出結果
    deal(deck, face, suit);
    
    system("pause");
    return 0;
}

// 洗牌函式
void shuffle(int wDeck[][13])
{
    int row;    // 0-3 代表花色
    int column; // 0-12 代表牌面
    int card;   // 1-52 代表撲克牌編號
    
    // 遍歷所有 52 張牌
    for (card = 1; card <= 52; card++)
    {
        // 隨機產生一個尚未使用的牌堆位置
        do
        {
            row = rand() % 4;    // 產生 0 到 3 之間的隨機花色
            column = rand() % 13; // 產生 0 到 12 之間的隨機牌面
        } while(wDeck[row][column] != 0); // 若該位置不為 0 (已被使用)，則重新產生
        
        // 將撲克牌編號放入該位置
        wDeck[row][column] = card;
    }
}

// 發牌函式
void deal(const int wDeck[][13], const char *wFace[], const char *wSuit[])
{
    int card;   // 1-52
    int row;    // 0-3 花色
    int column; // 0-12 牌面
    
    // 依序檢查 52 張牌
    for (card = 1; card <= 52; card++)
    {
        // 尋找當前牌號 (card) 在牌堆中的位置
        for (row = 0; row <= 3; row++)
        {
            for (column = 0; column <= 12; column++)
            {
                // 找到對應的牌
                if (wDeck[row][column] == card)
                {
                    // 印出牌面和花色
                    // card % 2 == 0 ? '\n' : '\t' 用來控制排版，每發兩張牌換行
                    printf("%5s of %-8s%c", wFace[column], wSuit[row],
                        card % 2 == 0 ? '\n' : '\t' );
                }
            }
        }
    }
}
