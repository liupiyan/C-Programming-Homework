#include <stdio.h>

int main() {
    int x, y;
    
    // 讀取兩個整數 X 和 Y
    // 題目保證 Y 不為 0
    if (scanf("%d %d", &x, &y) != 2) return 0;

    // 1. 加法
    printf("%d+%d=%d\n", x, y, x + y);

    // 2. 乘法
    printf("%d*%d=%d\n", x, y, x * y);

    // 3. 減法
    printf("%d-%d=%d\n", x, y, x - y);

    // 4. 除法 (需處理正餘數)
    int q = x / y; // 商
    int r = x % y; // 餘數

    // 如果餘數是負的，需要調整
    if (r < 0) {
        if (y > 0) {
            r += y; // 餘數加上除數變正
            q -= 1; // 商數減 1
        } else {
            // 如果除數 y 也是負的 (例如 -100 / -30)
            r -= y; // 餘數減去負的除數 (相當於加上絕對值)
            q += 1; // 商數加 1
        }
    }

    // 依照格式輸出：商...餘數
    printf("%d/%d=%d...%d\n", x, y, q, r);

    return 0;
}