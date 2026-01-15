#include <stdio.h>

int main() {
    int n;
    
    // 1. 先讀取第一行的 n，這代表後面總共有幾筆測試資料
    if (scanf("%d", &n) != 1) return 0;

    int x;
    // 2. 使用迴圈執行 n 次
    for (int i = 0; i < n; i++) {
        // 每次讀取一個 x
        scanf("%d", &x);

        // 3. 邏輯判斷
        // 題目：若 x 介於 50 到 70 (含) 之間，y = x
        if (x >= 50 && x <= 70) {
            printf("%d\n", x);
        } 
        else {
            // 否則 y = 100
            printf("100\n");
        }
    }

    return 0;
}