#include <stdio.h>
//知识点：简单逻辑
//注意点：看清楚题目的按顺序，其次就是题目中输入要求的数值范围很大，因此使用long long数据
int main() {
    int n;
    long long b;
    scanf("%d %lld", &n, &b);

    long long sum = 0;
    int result = -1;

    for (int i = 0; i < n; i++) {
        long long a;
        scanf("%lld", &a);

        sum += a;
        // 检查是否已经击败敌人
        if (sum >= b) {
            result = i + 1;  // 卡牌数量是索引+1
            // 读取剩余的输入（防止输入缓冲区问题）
            for (int j = i + 1; j < n; j++) {
                scanf("%lld", &a);
            }
            break;
        }
    }

    printf("%d\n", result);
    return 0;
}
