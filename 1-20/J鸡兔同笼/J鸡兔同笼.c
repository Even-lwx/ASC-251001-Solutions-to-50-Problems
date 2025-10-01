#include <stdio.h>
//知识点：简单逻辑
//注意点：
int main() {
    int heads, feet;  // 头的数量和脚的数量
    int chicken, rabbit;  // 鸡和兔的数量

    // 读取输入的头和脚数量
    scanf("%d %d", &heads, &feet);

    // 数学公式计算：
    // 鸡的数量 = (4×头数 - 脚数) ÷ 2
    // 兔的数量 = 头数 - 鸡的数量
    chicken = (4 * heads - feet) / 2;
    rabbit = heads - chicken;

    // 输出结果
    printf("%d %d\n", chicken, rabbit);

    return 0;
}