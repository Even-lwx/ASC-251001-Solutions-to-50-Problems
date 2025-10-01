#include <stdio.h>
//知识点：取余和除法的简单运用
//注意点：注意题目中的特殊要求，像是输入输出的格式和结果无需特殊处理
int main() {
    int dividend, divisor;  // 被除数和除数，使用int类型
    int quotient, remainder; // 商和余数，同样使用int类型

    // 读取输入的两个整数
    scanf("%d %d", &dividend, &divisor);

    // 计算商和余数（使用C语言默认的整除和取余规则）
    quotient = dividend / divisor;
    remainder = dividend % divisor;

    // 输出结果
    printf("%d %d\n", quotient, remainder);

    return 0;
}