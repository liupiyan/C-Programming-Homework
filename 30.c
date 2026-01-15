#include <stdio.h>
#include <ctype.h> // 使用 tolower 函式

int main() {
    char ch;

    // 讀取一個字元 (char)
    if (scanf(" %c", &ch) == EOF) return 0;

    // 將字元轉為小寫，方便統一判斷
    char lower_ch = tolower(ch);

    // 判斷是否為母音 (a, e, i, o, u)
    if (lower_ch == 'a' || lower_ch == 'e' || lower_ch == 'i' || 
        lower_ch == 'o' || lower_ch == 'u') {
        printf("母音\n");
    } 
    else {
        // 其餘 a-z 範圍內的皆為子音
        printf("子音\n");
    }

    return 0;
}