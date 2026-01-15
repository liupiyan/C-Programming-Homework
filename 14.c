#include <stdio.h>

int main() {
    int n;

    // 讀取第一行的整數，代表共有 n 組測試資料
    if (scanf("%d", &n) != 1) return 0;

    int x, y;
    // 使用迴圈執行 n 次
    for (int i = 0; i < n; i++) {
        // 讀取兩個整數
        scanf("%d %d", &x, &y);

        // 1. 先計算兩數之和
        int sum = x + y;

        // 2. 計算平方 (和 * 和)
        int result = sum * sum;

        // 3. 輸出結果並換行
        printf("%d\n", result);
    }

    return 0;
}