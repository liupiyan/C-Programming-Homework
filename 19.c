#include <stdio.h>

int main() {
    double c;

    // 讀取攝氏溫度 (double)
    if (scanf("%lf", &c) == EOF) return 0;

    // 轉換公式
    double f = c * 9.0 / 5.0 + 32.0;

    // 四捨五入到小數點第一位
    double rounded_f;
    if (f >= 0) {
        rounded_f = (int)(f * 10.0 + 0.5) / 10.0;
    } else {
        // 處理負溫度的四捨五入
        rounded_f = (int)(f * 10.0 - 0.5) / 10.0;
    }

    // 輸出結果，%.1f 會自動補零 (例如 14 -> 14.0)
    printf("%.1f\n", rounded_f);

    return 0;
}