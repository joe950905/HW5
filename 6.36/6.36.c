#include <stdio.h>
#include <stdlib.h>

/**
 * 遞迴函式：反向印出字串
 * * @param s 待反向印出的字元陣列 (字串)
 * @return 無回傳值
 */
void stringReverse(const char *s)
{
    // 基礎案例 (Base Case)：檢查當前字元是否為空字元 (\0)
    if (*s != '\0')
    {
        // 遞迴步驟：先呼叫自身處理字串的下一個字元
        stringReverse(s + 1);
        
        // 遞迴步驟：在所有後續字元都處理完畢後，才印出當前字元
        // 這樣會造成反向輸出的效果
        printf("%c", *s);
    }
    // 遇到 '\0' 時停止處理並返回 (Return)
}

int main(void)
{
    char string1[] = "Hello World";
    
    printf("原始字串為: %s\n", string1);
    
    printf("反向印出的字串為: ");
    stringReverse(string1);
    printf("\n");
    
    system("pause");
    return 0;
}
