#include <stdio.h>
#include <stdlib.h>

// 函式原型：遞迴二元搜尋
int binarySearch(const int b[], int searchKey, int low, int high);

int main(void)
{
    // 必須是已排序的陣列 (Binary Search的前提)
    int a[15] = {0, 2, 4, 6, 8, 10, 12, 14, 16, 18, 20, 22, 24, 26, 28};
    int i;
    int key;
    int result;

    printf("陣列內容為：\n");
    // 印出陣列索引
    for (i = 0; i < 15; i++)
    {
        printf("%4d", i);
    }
    printf("\n");
    // 印出分隔線
    for (i = 0; i < 15; i++)
    {
        printf("----");
    }
    printf("\n");
    // 印出陣列值
    for (i = 0; i < 15; i++)
    {
        printf("%4d", a[i]);
    }
    printf("\n\n");

    printf("請輸入要搜尋的整數：");
    scanf("%d", &key);

    // 呼叫遞迴二元搜尋函式
    // 傳入陣列、起始註標 (0)、結束註標 (14) 和搜尋鍵
    result = binarySearch(a, key, 0, 14);

    if (result != -1)
    {
        printf("\n找到值 %d，它在陣列中的索引為 %d\n", key, result);
    }
    else
    {
        printf("\n找不到值 %d\n", key);
    }

    system("pause");
    return 0;
}

/**
 * 遞迴二元搜尋函式
 * @param b[] 排序好的整數陣列
 * @param searchKey 要搜尋的整數
 * @param low 搜尋範圍的起始註標
 * @param high 搜尋範圍的結束註標
 * @return 如果找到，回傳陣列註標；否則回傳 -1
 */
int binarySearch(const int b[], int searchKey, int low, int high)
{
    // 基礎案例 (Base Case)：搜尋範圍為空，表示找不到
    if (low > high)
    {
        return -1;
    }
    
    // 找出中間元素
    int middle = (low + high) / 2;

    // 基礎案例 (Base Case)：找到搜尋鍵
    if (searchKey == b[middle])
    {
        return middle;
    }
    // 遞迴步驟：搜尋鍵在左半部分
    else if (searchKey < b[middle])
    {
        // 遞迴呼叫：將搜尋範圍縮小到 [low, middle - 1]
        return binarySearch(b, searchKey, low, middle - 1);
    }
    // 遞迴步驟：搜尋鍵在右半部分
    else // searchKey > b[middle]
    {
        // 遞迴呼叫：將搜尋範圍縮小到 [middle + 1, high]
        return binarySearch(b, searchKey, middle + 1, high);
    }
}
