#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROLLS 36000 // 投擲次數

int main(void)
{
    int die1;                   // 第一個骰子的點數
    int die2;                   // 第二個骰子的點數
    int sum;                    // 兩個骰子的總點數
    int i;                      // 迴圈計數器
    
    // 陣列索引 0 和 1 不使用，索引 2 到 12 用於記錄總點數 2 到 12 的次數
    int frequency[13] = {0}; 
    
    // 初始化隨機數產生器
    srand(time(0));
    
    // 模擬投擲骰子 ROLLS 次
    for (i = 1; i <= ROLLS; i++)
    {
        // 投擲第一個骰子 (1 到 6)
        die1 = 1 + (rand() % 6);
        
        // 投擲第二個骰子 (1 到 6)
        die2 = 1 + (rand() % 6);
        
        sum = die1 + die2;
        
        // 增加對應總點數的出現次數
        frequency[sum]++;
    }
    
    // --- 輸出結果 ---
    
    printf("模擬擲 %d 次兩個骰子的結果：\n", ROLLS);
    printf("總點數\t次數\t\t期望次數\t驗證\n");
    printf("-------------------------------------------------\n");
    
    // 遍歷總點數 2 到 12
    for (sum = 2; sum <= 12; sum++)
    {
        // 根據總點數計算組合數 (總共 36 種組合)
        int combinations;
        switch (sum)
        {
            case 2:
            case 12:
                combinations = 1; // (1,1), (6,6)
                break;
            case 3:
            case 11:
                combinations = 2; // (1,2), (2,1); (5,6), (6,5)
                break;
            case 4:
            case 10:
                combinations = 3; // (1,3)...; (4,6)...
                break;
            case 5:
            case 9:
                combinations = 4; // (1,4)...; (3,6)...
                break;
            case 6:
            case 8:
                combinations = 5; // (1,5)...; (2,6)...
                break;
            case 7:
                combinations = 6; // (1,6)... (6,1)
                break;
            default:
                combinations = 0; // 不會發生
                break;
        }
        
        // 理論上的期望次數 (接近總投擲次數的 X/36)
        double expected_rolls = (double)ROLLS * combinations / 36.0;
        
        // 驗證結果 (判斷實際次數是否合理地接近期望次數)
        // 這裡設定一個合理的範圍，例如 5% 的誤差範圍
        double lower_bound = expected_rolls * 0.95;
        double upper_bound = expected_rolls * 1.05;
        
        const char *verification;
        if (frequency[sum] >= lower_bound && frequency[sum] <= upper_bound)
        {
            verification = "合理";
        }
        else
        {
            verification = "偏離";
        }
        
        printf("%7d\t%d\t\t%.2f\t%s\n", 
               sum, frequency[sum], expected_rolls, verification);
    }
    
    system("pause");
    return 0;
}
