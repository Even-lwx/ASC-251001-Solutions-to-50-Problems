//采用了动态规划（DP）递推（从底部往上递推） 
/* 逻辑说明：
 * 1. 从金字塔最底层开始，每一层的每个位置的最大和 = 当前数字 + 下方左右两个位置的最大和
 * 2. 递推至顶部后，顶部位置的数值即为最大路径和
*/
//想要了解DP原理的可以查看：https://www.bilibili.com/video/BV1VGjMzNEL6/?spm_id_from=333.337.search-card.all.click&vd_source=5f54711ec146c52322d0392e4308b6ef

#include <stdio.h>

#define MAX_R 1001// 定义最大行数（题目中R≤1000，预留1个位置避免索引越界）
#define max(a, b) ((a) > (b) ? (a) : (b))// 自定义max宏，计算两个整数的最大值
/*使用函数的方式也是一样的 
int max(int a,int b)
{
    return ((a) > (b) ? (a) : (b));
}
*/

int main() {
    int R;  // 金字塔的行数
    // 定义二维数组存储数字金字塔（1-based索引，方便对应行和列）
    int pyramid[MAX_R][MAX_R] = {0};

    scanf("%d", &R);

    for (int i = 1; i <= R; i++) {
        for (int j = 1; j <= i; j++) {
            scanf("%d", &pyramid[i][j]);
        }
    }

    // 动态规划：从倒数第二行往上递推（i从R-1到1）
    for (int i = R - 1; i >= 1; i--) {
        // 第i行有i个数字（j从1到i）
        for (int j = 1; j <= i; j++) {
        	//核心公式 ： 
            // 当前位置的最大和 = 当前数字 + 下方左(j)或右(j+1)位置的最大和
            pyramid[i][j] += max(pyramid[i + 1][j], pyramid[i + 1][j + 1]);
        }
    }

    // 递推完成后，金字塔顶部（1,1）的数值就是最大路径和
    printf("%d\n", pyramid[1][1]);

    return 0;
}
