#include <stdio.h>

int main() {
    int total_seconds;
    
    // 定義符號常數，增加程式可讀性
    const int SEC_PER_MIN = 60;
    const int SEC_PER_HOUR = 3600;      // 60 * 60
    const int SEC_PER_DAY = 86400;     // 24 * 3600

    // 讀取總秒數 N
    if (scanf("%d", &total_seconds) == EOF) return 0;

    // 1. 計算天數
    int days = total_seconds / SEC_PER_DAY;
    total_seconds %= SEC_PER_DAY;

    // 2. 計算小時
    int hours = total_seconds / SEC_PER_HOUR;
    total_seconds %= SEC_PER_HOUR;

    // 3. 計算分鐘
    int minutes = total_seconds / SEC_PER_MIN;

    // 4. 剩餘的即為秒數
    int seconds = total_seconds % SEC_PER_MIN;

    // 依照範例格式輸出，注意複數單位後面的 s
    printf("%d days\n", days);
    printf("%d hours\n", hours);
    printf("%d minutes\n", minutes);
    printf("%d seconds\n", seconds);

    return 0;
}