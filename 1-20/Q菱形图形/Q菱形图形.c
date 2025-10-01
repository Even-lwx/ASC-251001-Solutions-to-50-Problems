#include <stdio.h>
//知识点：打印格式和逻辑的简单结合
//注意点：
int main() {
    int n;
    scanf("%d", &n);

    // 上半部分（包括中间行）
    for (int i = 0; i < n; i++) {
        // 打印前导空格
        for (int j = 0; j < n - 1 - i; j++) {
            printf(" ");
        }
        // 打印数字
        for (int j = 1; j <= 2 * i + 1; j++) {
            printf("%d", j);
        }
        printf("\n");
    }

    // 下半部分
    for (int i = n - 2; i >= 0; i--) {
        // 打印前导空格
        for (int j = 0; j < n - 1 - i; j++) {
            printf(" ");
        }
        // 打印数字
        for (int j = 1; j <= 2 * i + 1; j++) {
            printf("%d", j);
        }
        printf("\n");
    }

    return 0;
}
