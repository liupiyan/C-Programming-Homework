#include <stdio.h>

int main() {
    char name[100]; // 宣告一個字元陣列來儲存名字，大小設為100足夠應付一般長度
    
    // 讀取輸入的名字
    scanf("%s", name); 
    
    // 依照範例格式輸出，注意 "Hello" 後面有一個空格，最後通常需要換行
    printf("Hello %s\n", name);
    
    return 0;
}