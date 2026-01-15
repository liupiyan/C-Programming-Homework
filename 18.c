#include <stdio.h>

int main() {
    int miles;

    // 讀取英哩數 (整數)
    if (scanf("%d", &miles) == EOF) return 0;

    // 轉換公式：1 英哩 = 1.6 公里
    double km = miles * 1.6;

    // 依照範例格式輸出：km=數值
    // 題目要求四捨五入取到小數點第一位 (%.1f)
    // 註：因為輸入是整數，乘以 1.6 後的小數尾數只會是 .0, .2, .4, .6, .8
    // 這些情況下 printf("user_context.1f") 的預設進位不會有誤差問題，可以直接用。
    printf("km=%.1f\n", km);

    return 0;
}