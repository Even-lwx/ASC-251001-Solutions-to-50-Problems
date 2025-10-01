#include <stdio.h>
//知识点：题目阅读能力，数组映射能力
//注意点:在部分编译器中，不允许使用变量来定义数字，因此count[S1+S2+S3]这类的数组
//可能会报错，同时本题考查将数字和数字出现的次数映射到数组中，达到一个“小字典”的作用
int main() {
    int S1, S2, S3;
    scanf("%d %d %d", &S1, &S2, &S3);

    // 计算可能的总和范围
    int min_sum = 3;               // 1+1+1
    int max_sum = S1 + S2 + S3;    // 最大档位之和

    // 初始化计数器数组，用于记录每个总和出现的次数
    int count[101] = { 0 };

    // 遍历所有可能的组合，统计每个总和出现的次数
    for (int a = 1; a <= S1; a++) {
        for (int b = 1; b <= S2; b++) {
            for (int c = 1; c <= S3; c++) {
                int sum = a + b + c;
                count[sum]++;
            }
        }
    }

    // 找出出现次数最多的总和，若有多个则取最小的
    int max_count = 0;
    int result = 0;
    for (int s = min_sum; s <= max_sum; s++) {
        if (count[s] > max_count) {
            max_count = count[s];
            result = s;
        }
    }

    printf("%d\n", result);
    return 0;
}