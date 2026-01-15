#include <stdio.h>

int main() {
    char num[5]; // 宣告一個大小為 5 的字元陣列 (4個數字 + 1個結束符號)

    // 雖然題目說是整數，但用字串讀取最方便拆解
    scanf("%s", num);

    // 利用迴圈將每一個字元印出並換行
    for(int i = 0; i < 4; i++) {
        printf("%c\n", num[i]);
    }

    return 0;
}