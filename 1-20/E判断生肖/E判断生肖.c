#include <stdio.h>
//知识点：简单的if，else语句判断
//注意点：
int main() {
    int month, day;
    // 读取输入的月份和日期
    scanf("%d %d", &month, &day);

    // 判断逻辑：1月25日及之后为鼠宝宝，之前为猪宝宝
    if (month == 1) {
        // 1月份的情况
        if (day < 25) {
            printf("Pig\n");
        }
        else {
            printf("Mouse\n");
        }
    }
    else {
        // 2月及之后的情况，都是鼠宝宝
        printf("Mouse\n");
    }

    return 0;
}