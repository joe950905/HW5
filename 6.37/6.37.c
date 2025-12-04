#include <stdio.h>
#include <stdlib.h>

/**
 * 遞迴函式：找出陣列中的最大值
 * * @param array 待處理的整數陣列
 * @param size 陣列中要檢查的元素數量
 * @return 陣列中的最大值
 */
int recursiveMaximum(const int array[], int size)
{
    int max; // 用於儲存遞迴結果或當前元素的最大值
    
    // 基礎案例 (Base Case)：如果陣列大小為 1，回傳該元素
    if (size == 1)
    {
        return array[0];
    }
    
    // 遞迴步驟：
    // 1. 呼叫自身，找出陣列前 size-1 個元素的最大值
    max = recursiveMaximum(array, size - 1);
    
    // 2. 比較這個最大值 (max) 與陣列的最後一個元素 (array[size - 1])
    if (array[size - 1] > max)
    {
        return array[size - 1]; // 如果最後一個元素更大，則回傳它
    }
    else
    {
        return max; // 否則回傳遞迴得出的最大值
    }
}

int main(void)
{
    int a[] = {12, 5, 45, 10, 8, 30, 22};
    int n = sizeof(a) / sizeof(a[0]); // 計算陣列大小
    int maxValue;
    int i;
    
    printf("陣列元素為：");
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
    
    // 呼叫遞迴函式找出最大值
    maxValue = recursiveMaximum(a, n);
    
    printf("陣列中的最大值為：%d\n", maxValue);
    
    system("pause");
    return 0;
}
