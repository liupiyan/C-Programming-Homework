#include <stdio.h>

int main() {
    int top, bottom, height;

    // 讀取上底、下底、高 (三個整數)
    if (scanf("%d %d %d", &top, &bottom, &height) != 3) return 0;

    // 計算梯形面積：(上底 + 下底) * 高 / 2
    // 記得強制轉型成 double 或是除以 2.0，確保小數點存在
    double area = (double)(top + bottom) * height / 2.0;

    // 依照範例輸出格式，保留一位小數 (%.1f)
    printf("Trapezoid area:%.1f\n", area);

    return 0;
}