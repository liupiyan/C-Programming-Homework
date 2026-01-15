#include <stdio.h>

int main() {
    int n;

    // 讀取整數 N (-100 <= N <= 100)
    if (scanf("%d", &n) == EOF) return 0;

    // 判斷邏輯
    if (n > 0) {
        printf("正數\n");
    } 
    else if (n < 0) {
        printf("負數\n");
    } 
    else {
        // n 等於 0 的情況
        printf("0\n");
    }

    return 0;
}