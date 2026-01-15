#include <stdio.h>

int main() {
    int p;

    // 使用 while 迴圈讀取購買件數 P，確保多筆測資也能通過
    while (scanf("%d", &p) != EOF) {
        int total = 0;

        // 商品定價 100 元
        // 邏輯判斷：數量越多，折扣越多 (由大到小判斷)
        
        if (p >= 100) {
            // 100 件以上：打 7 折
            // 原價 p * 100，打 7 折就是乘以 0.7
            // 整數運算技巧：直接乘以 70 即可 (100 * 0.7 = 70)
            total = p * 70;
        } 
        else if (p >= 30) {
            // 30 ~ 99 件：打 8 折
            // 100 * 0.8 = 80
            total = p * 80;
        } 
        else if (p >= 10) {
            // 10 ~ 29 件：打 9 折
            // 100 * 0.9 = 90
            total = p * 90;
        } 
        else {
            // 未滿 10 件：原價
            total = p * 100;
        }

        // 輸出總價
        printf("%d\n", total);
    }

    return 0;
}