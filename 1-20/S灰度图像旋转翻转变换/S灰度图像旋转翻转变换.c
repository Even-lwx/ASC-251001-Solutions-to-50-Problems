#include <stdio.h>
#include <string.h>
//知识点：坐标变换，函数运用，逻辑使用
//注意点；主要要解决的是通过逻辑思考明白坐标变换的目的，然后是注意函数传入的指针
// 定义最大图像尺寸，根据题目约束m和n最大为100
#define MAX_SIZE 100

/**
 * 顺时针旋转90度
 * @param m        原图像行数
 * @param n        原图像列数
 * @param src      源图像数据
 * @param dest     存储旋转后图像的目标数组
 * @param new_m    旋转后图像的行数（输出参数）
 * @param new_n    旋转后图像的列数（输出参数）
 * 原理：顺时针旋转90度后，新图像的行数=原列数，新图像的列数=原行数
 * 坐标映射：原(i,j) → 新(j, m-1-i)
 */
void rotate90(int m, int n, int src[][MAX_SIZE], int dest[][MAX_SIZE], int* new_m, int* new_n) {
    // 旋转后行数变为原列数，列数变为原行数
    *new_m = n;
    *new_n = m;

    // 遍历原图像每个像素，计算其在新图像中的位置
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            // 核心坐标转换公式
            dest[j][m - 1 - i] = src[i][j];
        }
    }
}

/**
 * 逆时针旋转90度
 * @param m        原图像行数
 * @param n        原图像列数
 * @param src      源图像数据
 * @param dest     存储旋转后图像的目标数组
 * @param new_m    旋转后图像的行数（输出参数）
 * @param new_n    旋转后图像的列数（输出参数）
 * 原理：逆时针旋转90度后，新图像的行数=原列数，新图像的列数=原行数
 * 坐标映射：原(i,j) → 新(n-1-j, i)
 */
void rotate270(int m, int n, int src[][MAX_SIZE], int dest[][MAX_SIZE], int* new_m, int* new_n) {
    // 旋转后行数变为原列数，列数变为原行数
    *new_m = n;
    *new_n = m;

    // 遍历原图像每个像素，计算其在新图像中的位置
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            // 核心坐标转换公式
            dest[n - 1 - j][i] = src[i][j];
        }
    }
}

/**
 * 左右翻转（水平翻转）
 * @param m        图像行数
 * @param n        图像列数
 * @param src      源图像数据
 * @param dest     存储翻转后图像的目标数组
 * 原理：左右翻转不改变图像行列数，每一行的像素顺序反转
 * 坐标映射：原(i,j) → 新(i, n-1-j)
 */
void flipHorizontal(int m, int n, int src[][MAX_SIZE], int dest[][MAX_SIZE]) {
    // 遍历每个像素，计算其在翻转后图像中的位置
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            // 核心坐标转换公式：同一行，列索引反转
            dest[i][n - 1 - j] = src[i][j];
        }
    }
}

/**
 * 上下翻转（垂直翻转）
 * @param m        图像行数
 * @param n        图像列数
 * @param src      源图像数据
 * @param dest     存储翻转后图像的目标数组
 * 原理：上下翻转不改变图像行列数，每一列的像素顺序反转
 * 坐标映射：原(i,j) → 新(m-1-i, j)
 */
void flipVertical(int m, int n, int src[][MAX_SIZE], int dest[][MAX_SIZE]) {
    // 遍历每个像素，计算其在翻转后图像中的位置
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            // 核心坐标转换公式：同一列，行索引反转
            dest[m - 1 - i][j] = src[i][j];
        }
    }
}

int main() {
    int m, n;  // 存储原始图像的行数和列数
    // 读取图像的行数和列数
    scanf("%d %d", &m, &n);

    // 定义数组存储原始图像数据
    int image[MAX_SIZE][MAX_SIZE];
    // 读取图像的每个像素灰度值
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &image[i][j]);
        }
    }

    // 读取操作序列（如"AC"）
    char operations[101];  // 操作序列最长100个字符
    scanf("%s", operations);

    // 定义两个临时数组，用于交替存储中间结果
    // 避免在操作过程中覆盖原始数据
    int temp1[MAX_SIZE][MAX_SIZE], temp2[MAX_SIZE][MAX_SIZE];
    int curr_m = m, curr_n = n;  // 记录当前图像的行数和列数（操作中可能变化）

    // 将原始图像数据复制到temp1，作为初始处理对象
    memcpy(temp1, image, sizeof(temp1));

    // 遍历操作序列，依次执行每个操作
    for (int i = 0; i < strlen(operations); i++) {
        char op = operations[i];  // 当前操作

        // 根据操作类型调用对应的处理函数
        if (op == 'A') {  // 顺时针旋转90度
            rotate90(curr_m, curr_n, temp1, temp2, &curr_m, &curr_n);
        }
        else if (op == 'B') {  // 逆时针旋转90度
            rotate270(curr_m, curr_n, temp1, temp2, &curr_m, &curr_n);
        }
        else if (op == 'C') {  // 左右翻转
            flipHorizontal(curr_m, curr_n, temp1, temp2);
        }
        else if (op == 'D') {  // 上下翻转
            flipVertical(curr_m, curr_n, temp1, temp2);
        }

        // 将处理结果从temp2复制回temp1，作为下一次操作的输入
        memcpy(temp1, temp2, sizeof(temp1));
    }

    // 输出最终处理后的图像
    for (int i = 0; i < curr_m; i++) {
        for (int j = 0; j < curr_n; j++) {
            printf("%d", temp1[i][j]);
            // 每行最后一个元素后不输出空格
            if (j < curr_n - 1) {
                printf(" ");
            }
        }
        // 每行结束后换行
        printf("\n");
    }

    return 0;
}
