#include <stdio.h>

int main() {
    int a, b, c;

    // 讀取三個整數
    if (scanf("%d %d %d", &a, &b, &c) != 3) return 0;

    // 假設第一個數 a 是最大的
    int max = a;

    // 如果 b 比 max 大，那 max 就變成 b
    if (b > max) {
        max = b;
    }

    // 如果 c 比 max 大，那 max 就變成 c
    if (c > max) {
        max = c;
    }

    // 輸出最大值
    printf("%d\n", max);

    return 0;
}