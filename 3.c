#include <stdio.h>

int main() {
    char num[5]; // 宣告大小為 5 的陣列 (4個數字 + 1個結束符號)

    // 讀取輸入的四位數
    scanf("%s", num);

    // 直接倒著輸出：index 3 -> 2 -> 1 -> 0
    // 注意格式要求：數字間要有逗點，最後要換行
    printf("%c,%c,%c,%c\n", num[3], num[2], num[1], num[0]);

    return 0;
}