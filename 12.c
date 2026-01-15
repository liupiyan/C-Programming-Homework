#include <stdio.h>

int main() {
    int n;
    
    // 讀取第一行的整數，代表共有 n 組測試資料
    if (scanf("%d", &n) != 1) return 0;

    int a, b;
    // 使用迴圈執行 n 次
    for (int i = 0; i < n; i++) {
        // 讀取兩個整數
        scanf("%d %d", &a, &b);
        
        // 輸出兩數相加的結果，記得換行
        printf("%d\n", a + b);
    }

    return 0;
}