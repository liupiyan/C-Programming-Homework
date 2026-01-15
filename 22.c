#include <stdio.h>
#include <math.h>

int main() {
    int distance;

    // 讀取相差距離的公尺數 (100 <= m <= 10000)
    if (scanf("%d", &distance) == EOF) return 0;

    // 1. 計算社友的速度 (公尺/秒)
    // 30 英吋 * 2.54 = 76.2 公分 = 0.762 公尺
    double friend_speed = 30 * 2.54 / 100.0;

    // 2. 計算速度差 (你每秒快多少公尺)
    double speed_diff = 1.0 - friend_speed;

    // 3. 計算所需秒數 (距離 / 速度差)
    double time = distance / speed_diff;

    // 4. 無條件進位 (使用 math.h 的 ceil 函式)
    // 注意：ceil 回傳的是 double，所以轉成 int 輸出
    printf("%d\n", (int)ceil(time));

    return 0;
}