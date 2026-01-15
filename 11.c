#include <stdio.h>

int main() {
    int n;
    double w;

    // 讀取共有幾筆資料
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 0; i < n; i++) {
        scanf("%lf", &w);

        // 1. 計算面積
        double area = w * w;

        // 2. 強制四捨五入到小數點第一位
        // 原理：先乘10把小數第一位變個位數，加0.5後轉整數(無條件捨去)來達成四捨五入，最後再除回10.0
        double rounded_area = (int)(area * 10.0 + 0.5) / 10.0;

        // 3. 輸出
        printf("%.1f\n", rounded_area);
    }

    return 0;
}