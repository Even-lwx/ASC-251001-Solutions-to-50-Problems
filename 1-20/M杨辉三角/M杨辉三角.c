#include <stdio.h>
#define MAX_ROWS 30  // 定义最大行数
//知识点：杨辉三角的逻辑顺序
//注意点：注意输出格式
int main() {
    int numRows;
    int triangle[MAX_ROWS][MAX_ROWS];  // 固定大小的二维数组

    scanf("%d", &numRows);

    // 生成杨辉三角
    for (int i = 0; i < numRows; i++) {
        // 每行第一个元素为1
        triangle[i][0] = 1;
        // 每行最后一个元素为1
        triangle[i][i] = 1;

        // 计算中间元素
        for (int j = 1; j < i; j++) {
            triangle[i][j] = triangle[i - 1][j - 1] + triangle[i - 1][j];
        }
    }

    // 打印杨辉三角
    printf("[");
    for (int i = 0; i < numRows; i++) {
        printf("[");
        for (int j = 0; j <= i; j++) {
            printf("%d", triangle[i][j]);
            if (j < i) {
                printf(",");
            }
        }
        printf("]");
        if (i < numRows - 1) {
            printf(",");
        }

    }
    printf("]");

    return 0;
}