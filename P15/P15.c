#include <stdio.h>
#include <stdlib.h>
#define SIZE 10

// 函式原型 (Prototype) 宣告
// bubbleSort 函式接受一個指向整數的常數指標 (陣列名稱) 和常數大小
void bubbleSort(int *const array, const int size);
// swap 函式接受兩個指向整數的指標，用於交換兩個元素的值
void swap(int *element1Ptr, int *element2Ptr);


// --------------------------------------------------
// 氣泡排序主體
// --------------------------------------------------
void bubbleSort(int *const array, const int size)
{
    // 內部函式宣告 (雖然在C中通常放在文件開頭，這裡依照圖片結構保留在內部)
    // void swap(int *element1Ptr, int *element2Ptr); 
    int pass; // 迴圈遍歷次數
    int j;    // 內層迴圈比較次數
    
    // pass < size - 1：進行 size-1 次遍歷
    for (pass = 0; pass < size - 1; pass++) 
    {
        // j < size - 1：比較相鄰元素
        for (j = 0; j < size - 1; j++)
        {
            // 如果 array[j] > array[j+1]，則交換
            if (array[j] > array[j+1])
            {
                // 呼叫 swap 函式，傳遞兩個元素的位址 (&) 
                swap(&array[j], &array[j+1]);
            }
        }
    }
}


// --------------------------------------------------
// 交換函式 (Call by Reference - 指標實現)
// --------------------------------------------------
void swap(int *element1Ptr, int *element2Ptr)
{
    int hold = *element1Ptr;     // 將 element1 的值 (透過指標取值 *) 暫存
    *element1Ptr = *element2Ptr; // 將 element2 的值存入 element1 的位址
    *element2Ptr = hold;         // 將暫存的值存入 element2 的位址
}


// --------------------------------------------------
// 主程式
// --------------------------------------------------
int main (void)
{
    // 初始陣列
    int a[SIZE] = {2, 6, 4, 8, 10, 12, 89, 68, 45, 37};
    int i;
    
    printf("Data items in original order\n");
    
    // 輸出原始陣列
    for (i = 0; i < SIZE; i++)
    {
        printf("%4d", a[i]);
    }
    
    // 執行氣泡排序
    bubbleSort(a, SIZE);
    
    printf("\nData items in ascending order\n");
    
    // 輸出排序後的陣列
    for (i = 0; i < SIZE; i++)
    {
        printf("%4d", a[i]);
    }
    
    printf("\n");
    system("pause");
    return 0;
}
