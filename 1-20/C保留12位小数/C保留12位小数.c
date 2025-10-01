#include <stdio.h>
//知识点：浮点数的精度保存
//注意点：
int main() {
    double x;  // 使用double类型以保证足够的精度
    scanf("%lf", &x);  // 读取浮点数，注意使用%lf格式符
    printf("%.12f\n", x);  // 保留12位小数输出
    return 0;
}