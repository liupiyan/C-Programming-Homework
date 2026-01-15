#include <stdio.h>
#include <stdbool.h>

int main() {
    long long n;

    // 讀取正整數 N (輸入可能接近 2^31 - 1，使用 long long 較保險)
    if (scanf("%lld", &n) == EOF) return 0;

    // 質數必須大於 1
    if (n <= 1) {
        printf("NO\n");
        return 0;
    }

    bool is_prime = true;
    
    // 判斷邏輯：從 2 檢查到 N 的平方根
    // 如果期間有任何數能整除 N，則 N 不是質數
    for (long long i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            is_prime = false;
            break;
        }
    }

    // 根據結果輸出 YES 或 NO
    if (is_prime) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}