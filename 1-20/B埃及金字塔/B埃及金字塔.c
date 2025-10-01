#include <stdio.h>
//知识点：1.变量类型之间的转化  2.浮点数的位数取舍
//注意点: 注意题目需求的数据类型，注意题目中的小数位数
int main() {
    // 声明变量存储底和高
    double base, height;

    // 读取输入的底和高
    scanf("%lf %lf", &base, &height);

    // 计算面积：(底 × 高) ÷ 2
    double area = (base * height) / 2;
    if ((int)area - area == 0)
    {
        printf("s=%d\n", (int)area);

    }
    else
    {
        printf("s=%.1lf\n", area);
    }

    return 0;
}