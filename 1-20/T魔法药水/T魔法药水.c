#include <stdio.h>
//知识点：while简单运用 
//注意点：
int main() {
    int n;
    // 循环读取输入，直到遇到0为止
    while (scanf("%d", &n) == 1 && n != 0) {
        int count = 0;  // 记录能喝到的药水总数

        // 当空瓶数大于等于3时，循环兑换
        while (n >= 3) {
            count += n / 3;          // 本次可兑换的药水数
            n = (n / 3) + (n % 3);   // 兑换后新的空瓶数（喝完的+剩余的）
        }

        // 最后如果剩2个空瓶，可以借1个兑换后再还回去
        if (n == 2) {
            count++;
        }

        printf("%d\n", count);
    }
    return 0;
}