#include <stdio.h>
//知识点：取余和整除的运用，printf的输出格式
//注意点：
int main() {
    // 1. 定义变量：存储输入的总秒数，以及换算后的时、分、秒
    int total_seconds;  // 输入的总秒数
    int hour, minute, second;  // 换算后的时、分、秒
    int remaining;      // 临时变量：存储换算后剩余的秒数

    // 2. 读取输入的总秒数
    scanf("%d", &total_seconds);

    // 3. 时间单位换算（核心逻辑）
    // 1小时 = 3600秒，先算小时
    hour = total_seconds / 3600;
    // 计算剩余秒数（去掉小时对应的秒数后，剩下的用于算分和秒）
    remaining = total_seconds % 3600;
    // 1分钟 = 60秒，再算分钟
    minute = remaining / 60;
    // 最后算剩余的秒数
    second = remaining % 60;

    // 4. 按xx:xx:xx格式输出（%02d表示：整数占2位，不足补0）
    printf("%02d:%02d:%02d\n", hour, minute, second);

    return 0;
}