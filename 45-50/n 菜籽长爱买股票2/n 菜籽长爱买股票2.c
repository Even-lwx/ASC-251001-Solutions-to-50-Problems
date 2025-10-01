//采用了简单的贪心算法
//只要后一天价格高于前一天，就执行"前一天买、后一天卖"的操作，通过多次买卖股票获取最大利润，本质是捕获所有价格上涨的区间
//想要了解原理的可以查看：https://www.bilibili.com/video/BV1Hz4y117CP/?spm_id_from=333.337.search-card.all.click&vd_source=5f54711ec146c52322d0392e4308b6ef 

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    char input[1000];  // 存储输入的价格数组字符串
    int prices[1000];  // 存储提取出的每日股票价格
    int n = 0;         // 记录价格数组的元素个数
    int max_profit = 0; // 初始化最大利润为0

    // 读取输入的整行字符串（包含方括号和逗号分隔的价格）
    fgets(input, sizeof(input), stdin);
    // 去除字符串末尾的换行符（若存在）
    input[strcspn(input, "\n")] = '\0';

    // 处理输入字符串：跳过开头的'['，将结尾的']'替换为字符串结束符
    char* start = input + 1;
    char* end = strchr(start, ']');
    if (end != NULL) {
        *end = '\0';
    }

    // 按逗号分割字符串，提取每个价格并转为整数存入数组
    char* token = strtok(start, ",");
    while (token != NULL) {
        prices[n++] = atoi(token); // 字符串转整数，存入prices并计数
        token = strtok(NULL, ",");
    }
    
    
    // 核心逻辑：累加所有“后一天价格更高”的差价（贪心策略，抓每一段上涨区间）
    // 只要后一天的价格高，我就卖出股票，这里默认在价格低的时候已经买入股票 
    for (int i = 1; i < n; i++) {
        if (prices[i] > prices[i - 1]) {
            max_profit += prices[i] - prices[i - 1];
        }
    }

    // 输出最终能获得的最大利润
    printf("%d\n", max_profit);

    return 0;
}
