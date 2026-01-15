#include <stdio.h>

int main() {
    int start_h, start_m;
    int end_h, end_m;

    // 讀取開始時間與結束時間
    if (scanf("%d %d", &start_h, &start_m) == EOF) return 0;
    if (scanf("%d %d", &end_h, &end_m) == EOF) return 0;

    // 1. 計算總停車時間 (單位: 分鐘)
    int total_minutes = (end_h * 60 + end_m) - (start_h * 60 + start_m);

    // 2. 計算總共有幾個「半小時」(30分鐘)，未滿 30 分鐘不計費
    int units = total_minutes / 30;

    int fee = 0;
    // 3. 階梯式計費邏輯
    if (units <= 4) {
        // 2小時以內 (4個單位): 每單位 30 元
        fee = units * 30;
    } 
    else if (units <= 8) {
        // 2~4小時 (第5~8個單位): 前4個單位30元，後面每單位 40 元
        fee = (4 * 30) + (units - 4) * 40;
    } 
    else {
        // 超過4小時 (第9個單位起): 前4個單位30元，第5~8個單位40元，其餘每單位 60 元
        fee = (4 * 30) + (4 * 40) + (units - 8) * 60;
    }

    // 輸出總費用
    printf("%d\n", fee);

    return 0;
}