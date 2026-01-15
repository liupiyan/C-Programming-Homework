#include <stdio.h>

int main() {
    int w, h;

    // 讀取體重 w (kg) 和 身高 h (cm)
    if (scanf("%d %d", &w, &h) != 2) return 0;

    // 1. 將身高公分轉為公尺
    double height_meter = h / 100.0;

    // 2. 計算 BMI = w / h^2
    double bmi = (double)w / (height_meter * height_meter);

    // 3. 四捨五入到小數點第二位
    // 技巧：(int)(數值 * 100 + 0.5) / 100.0
    double rounded_bmi = (int)(bmi * 100.0 + 0.5) / 100.0;

    // 4. 輸出結果，%.2f 會強制顯示兩位小數 (例如 15.2 -> 15.20)
    printf("%.2f\n", rounded_bmi);

    return 0;
}