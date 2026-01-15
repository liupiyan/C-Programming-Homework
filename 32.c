#include <stdio.h>

int main() {
    int n;

    // 1. 讀取第一列的 n，代表共有幾個數值
    if (scanf("%d", &n) != 1) return 0;

    int current_val; // 存放當前讀到的數字
    int max_val;     // 存放目前找到的最大值

    // 2. 使用迴圈執行 n 次，讀取 n 個數字
    for (int i = 0; i < n; i++) {
        scanf("%d", &current_val);

        // 3. 判斷邏輯
        if (i == 0) {
            // 如果是第 1 個讀進來的數字，直接把它當作最大值
            max_val = current_val;
        } else {
            // 如果後面的數字比 max_val 大，就更新 max_val
            if (current_val > max_val) {
                max_val = current_val;
            }
        }
    }

    // 4. 輸出最大值
    printf("%d\n", max_val);

    return 0;
}