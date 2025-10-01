#include <stdio.h>
#include <string.h>
//知识点：结构体的简单使用，字符串和数字之间的转化，冒泡排序的简单运用
//冒泡排序：【数据结构合集 - 冒泡排序(算法过程, 算法改进, 效率分析, 稳定性分析)】https://www.bilibili.com/video/BV181421876R?vd_source=0ba09df04bc7d86093c7fa1a1ac0beb4
//注意点：结构体适用于数据存在多个变量含义需求的时候，冒泡排序是一个常用的
//C语言排序方法，看视频明白冒泡排序的使用方法
#define MAX_DATES 1000  // 最大日期数量
#define DATE_LEN 11     // 日期字符串长度 "MM/DD/YYYY"

// 日期结构体
typedef struct {
    int year, month, day;
    char str[DATE_LEN];  // 保存原始字符串
} Date;

// 手动解析日期字符串 "MM/DD/YYYY"
void parseDate(char* str, Date* date) {
    // 提取月份 (0-1位)
    date->month = (str[0] - '0') * 10 + (str[1] - '0');
    // 提取日期 (3-4位)
    date->day = (str[3] - '0') * 10 + (str[4] - '0');
    // 提取年份 (6-9位)
    date->year = (str[6] - '0') * 1000 + (str[7] - '0') * 100 +
        (str[8] - '0') * 10 + (str[9] - '0');
    // 保存原始字符串
    strcpy(date->str, str);
}

// 比较两个日期，d1在d2之前返回1，否则返回0
int isEarlier(Date d1, Date d2) {
    if (d1.year < d2.year) return 1;
    if (d1.year > d2.year) return 0;

    if (d1.month < d2.month) return 1;
    if (d1.month > d2.month) return 0;

    return d1.day < d2.day;
}

int main() {
    int n;
    Date dates[MAX_DATES];

    scanf("%d", &n);
    getchar();  // 吸收换行符

    // 读取并解析所有日期
    for (int i = 0; i < n; i++) {
        scanf("%s", dates[i].str);  // 直接读取"MM/DD/YYYY"格式的字符串
        parseDate(dates[i].str, &dates[i]);
    }

    // 使用冒泡排序（简单直观，适合n≤1000的情况）
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (!isEarlier(dates[j], dates[j + 1])) {
                // 交换两个日期
                Date temp = dates[j];
                dates[j] = dates[j + 1];
                dates[j + 1] = temp;
            }
        }
    }

    // 输出排序结果
    for (int i = 0; i < n; i++) {
        printf("%s\n", dates[i].str);
    }

    return 0;
}
