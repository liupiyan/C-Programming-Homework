#include <stdio.h>

int main() {
    int minutes;
    double cost = 0;

    // 讀取通話分鐘數
    if (scanf("%d", &minutes) == EOF) return 0;

    // 根據題目規則判斷：
    // 1. 800 分鐘以下 (含)：每分鐘 0.9 元
    if (minutes <= 800) {
        cost = minutes * 0.9;
    }
    // 2. 800 ~ 1500 分鐘：總通話費打 9 折
    else if (minutes < 1500) {
        cost = (minutes * 0.9) * 0.9;
    }
    // 3. 1500 分鐘以上 (含)：總通話費打 79 折
    else {
        cost = (minutes * 0.9) * 0.79;
    }

    // 依照格式輸出，保留一位小數 (%.1f)
    printf("%.1f\n", cost);

    return 0;
}