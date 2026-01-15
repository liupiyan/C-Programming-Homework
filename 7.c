#include <stdio.h>

int main() {
    int type;
    if (scanf("%d", &type) == EOF) return 0;

    if (type == 1) {
        // 1. 空心三角形
        printf("    *\n");
        printf("   * *\n");
        printf("  *   *\n");
        printf(" *     *\n");
        printf("*********\n");
    } 
    else if (type == 2) {
        // 2. 實心正三角形 (每層星號數為 1, 3, 5, 7, 9)
        for (int i = 1; i <= 5; i++) {
            // 印空白：4, 3, 2, 1, 0 個
            for (int j = 1; j <= 5 - i; j++) printf(" ");
            // 印星號：1, 3, 5, 7, 9 個
            for (int j = 1; j <= (2 * i - 1); j++) printf("*");
            printf("\n");
        }
    } 
    else if (type == 3) {
        // 3. 實心倒三角形 (每層星號數為 9, 7, 5, 3, 1)
        for (int i = 5; i >= 1; i--) {
            // 印空白：0, 1, 2, 3, 4 個
            for (int j = 1; j <= 5 - i; j++) printf(" ");
            // 印星號：9, 7, 5, 3, 1 個
            for (int j = 1; j <= (2 * i - 1); j++) printf("*");
            printf("\n");
        }
    }

    return 0;
}