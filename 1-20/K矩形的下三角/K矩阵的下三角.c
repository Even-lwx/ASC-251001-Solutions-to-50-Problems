#include <stdio.h>
//知识点：二维数组的运用
//注意点：二维数组的输入和输出，当成简单的矩阵思想就好，然后再加上一点逻辑思想
//按行输出在外，每行输出的列数和对应行数有关
int main() {
    int n;
    // 读取矩阵大小n
    scanf("%d", &n);

    // 定义二维数组存储矩阵（最大100x100，满足题目要求）
    int matrix[100][100];

    // 读取矩阵内容
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // 输出下三角部分：第i行输出前i+1个元素（i从0开始计数）
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {  // j范围：0到i（共i+1个元素）
            printf("%d", matrix[i][j]);
            // 除了每行最后一个元素，其他元素后加空格
            if (j != i) {
                printf(" ");
            }
        }
        // 每行结束后换行
        printf("\n");
    }

    return 0;
}
