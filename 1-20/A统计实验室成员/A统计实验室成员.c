#include <stdio.h>
//知识点:scanf函数和printf函数的简单使用
//注意点：
int main() {
    // 声明变量：硬件部人数、倍数、运营部少的人数
    int a, x, y;

    // 读取输入
    scanf("%d %d %d", &a, &x, &y);

    // 计算各部门人数
    int hardware = a;                // 硬件部人数
    int electric = a * x;            // 电控部人数（硬件部的x倍）
    int operation = electric - y;    // 运营部人数（比电控部少y人）

    // 计算总人数
    int total = hardware + electric + operation;

    // 输出结果
    printf("%d\n", total);

    return 0;
}
