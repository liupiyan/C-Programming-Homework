#include <stdio.h>

int main() {
    int n;

    // 讀取車票面額 N
    if (scanf("%d", &n) == EOF) return 0;

    // 1. 計算 10 元硬幣數量
    int nt10 = n / 10;
    n %= 10; // 取完 10 元後剩下的餘額

    // 2. 計算 5 元硬幣數量
    int nt5 = n / 5;
    n %= 5; // 取完 5 元後剩下的餘額 (即為 1 元的數量)

    // 3. 計算 1 元硬幣數量
    int nt1 = n;

    // 依照範例格式輸出
    printf("NT10=%d\n", nt10);
    printf("NT5=%d\n", nt5);
    printf("NT1=%d\n", nt1);

    return 0;
}