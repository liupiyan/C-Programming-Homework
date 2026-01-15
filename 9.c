#include <stdio.h>

int main() {
    int base, height;

    // 讀取底和高 (整數)
    if (scanf("%d %d", &base, &height) != 2) return 0;

    // 計算面積：(底 * 高) / 2
    // 注意：必須轉成 double 進行除法，否則會遺失小數點
    double area = (double)base * height / 2.0;

    // 依照範例輸出格式，保留一位小數 (%.1f)
    printf("Triangle area:%.1f\n", area);

    return 0;
}