#include <stdio.h>

int main() {
    int t, s;
    double salary = 0;

    // 讀取工時 T 與時薪 S
    if (scanf("%d %d", &t, &s) != 2) return 0;

    if (t <= 60) {
        // 第一階：60小時以內
        salary = t * s;
    } 
    else if (t <= 120) {
        // 第二階：超過60但未滿120
        // 前60小時原薪 + 剩餘小時1.33倍
        salary = (60 * s) + (t - 60) * s * 1.33;
    } 
    else {
        // 第三階：超過120小時
        // 前60小時原薪 + 中間60小時1.33倍 + 剩餘小時1.66倍
        salary = (60 * s) + (60 * s * 1.33) + (t - 120) * s * 1.66;
    }

    // 依照格式輸出，取到小數點以下第一位
    // 注意：範例顯示 .0，代表即使是整數也要補零
    printf("%.1f\n", salary);

    return 0;
}