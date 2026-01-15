#include <stdio.h>

int main() {
    int m, n;

    // 讀取兩個整數：m 為長（每列星號數），n 為寬（總列數）
    // 範例輸入 2 3 表示每列 2 個星號，共 3 列
    if (scanf("%d %d", &m, &n) != 2) return 0;

    // 外層迴圈控制列數 (n)
    for (int i = 0; i < n; i++) {
        // 內層迴圈控制每列印出幾個星號 (m)
        for (int j = 0; j < m; j++) {
            printf("*");
        }
        // 每印完一列後換行
        printf("\n");
    }

    return 0;
}