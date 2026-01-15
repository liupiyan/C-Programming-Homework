#include <stdio.h>

int main() {
    int n;
    
    // 讀取共有幾組測試資料
    if (scanf("%d", &n) != 1) return 0;

    int i;
    for (int k = 0; k < n; k++) {
        // 讀取次方數 i
        scanf("%d", &i);

        // 題目要求：若 i > 31，輸出特定字串
        if (i > 31) {
            printf("Value of more than 31\n");
        } else {
            // 計算 2^i
            // 1. 使用位移運算子 (1 << i) 等同於 2 的 i 次方
            // 2. 使用 unsigned int (無號整數) 避免 i=31 時溢位
            // 3. 1u 代表將 1 視為 unsigned int
            unsigned int result = (1u << i);
            
            // 輸出結果 (%u 是印出 unsigned int 的格式)
            printf("%u\n", result);
        }
    }

    return 0;
}