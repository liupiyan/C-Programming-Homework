#include <stdio.h>

int main() {
    int m;

    // 使用 while 迴圈讀取月份 m，確保多筆測資也能通過
    while (scanf("%d", &m) != EOF) {
        
        // 判斷春天 (3, 4, 5)
        if (m >= 3 && m <= 5) {
            printf("Spring\n");
        }
        // 判斷夏天 (6, 7, 8)
        else if (m >= 6 && m <= 8) {
            printf("Summer\n");
        }
        // 判斷秋天 (9, 10, 11)
        else if (m >= 9 && m <= 11) {
            printf("Autumn\n");
        }
        // 剩下的 (12, 1, 2) 就是冬天
        else {
            printf("Winter\n");
        }
    }

    return 0;
}