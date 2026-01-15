#include <stdio.h>

int main() {
    int m, n;

    // 讀取兩個正整數 M 和 N
    if (scanf("%d %d", &m, &n) != 2) return 0;

    // 輾轉相除法邏輯
    while (n != 0) {
        int temp = m % n;
        m = n;  // 原本的除數變成被除數
        n = temp; // 原本的餘數變成除數
    }

    // 當 n 變成 0 時，最後一個不為 0 的除數 m 即為 GCD
    printf("%d\n", m);

    return 0;
}