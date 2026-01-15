#include <stdio.h>

int main() {
    int n;

    // 讀取第一行的整數，代表共有 n 組測試資料
    if (scanf("%d", &n) != 1) return 0;

    int m;
    // 使用迴圈執行 n 次
    for (int i = 0; i < n; i++) {
        // 讀取整數 M
        scanf("%d", &m);

        // 輸出： 原數  平方(M*M)  立方(M*M*M)
        printf("%d %d %d\n", m, m * m, m * m * m);
    }

    return 0;
}