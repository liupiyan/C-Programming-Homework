#include <stdio.h>

int main() {
    char digits[6]; // 儲存五位數與結束符號

    // 讀取五位數字
    if (scanf("%s", digits) == EOF) return 0;

    // 跑一個迴圈處理這五個數字
    for (int i = 0; i < 5; i++) {
        // 將字元轉換為整數 (例如 '3' - '0' = 3)
        int count = digits[i] - '0';

        // 根據該位數的數值，印出對應數量的星號
        for (int j = 0; j < count; j++) {
            printf("*");
        }
        
        // 每印完一列星號後換行
        printf("\n");
    }

    return 0;
}