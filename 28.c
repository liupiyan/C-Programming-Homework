#include <stdio.h>
#include <stdbool.h>

// 判斷是否為質數的函式
bool is_prime(int num) {
    if (num < 2) return false;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return false;
    }
    return true;
}

int main() {
    int n;

    // 讀取一個正整數 N
    if (scanf("%d", &n) == EOF) return 0;

    // 從 N-1 開始往回找，找到的第一個質數就是「小於 N 的最大質數」
    for (int i = n - 1; i >= 2; i--) {
        if (is_prime(i)) {
            printf("%d\n", i);
            break; // 找到後立即停止迴圈
        }
    }

    return 0;
}