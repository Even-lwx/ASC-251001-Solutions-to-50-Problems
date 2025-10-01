//采用了贪心算法+BFS
// * 算法核心：两次BFS遍历+区间合并
//* 1. 第一次BFS判断山顶水流能否到达所有山脚
//* 2. 第二次BFS标记水流从山脚各点逆流能到达的山顶区间
//* 3. 区间合并计算最少覆盖区间数量

/*代码通过「两次 BFS 遍历」+「区间合并」的三步策略，完成问题求解，整体流程如下：
*第一步：顺流 BFS（检查可达性）
 从山顶（第一行所有点）出发，模拟水流顺流而下（只能流向更低或等高的点），标记所有可达区域，最终检查山脚（最后一行）是否所有点都可达。若有不可达点，直接输出 “0” 和不可达点数量。
*第二步：逆流 BFS（标记区间）
 若山脚所有点都可达，从山脚（最后一行所有点）出发，模拟水流逆流而上（只能流向更高或等高的点），分别用l[][]/r[][]两个数组标记：
 l[x][y]：点(x,y)逆流能到达的最左山脚位置
 r[x][y]：点(x,y)逆流能到达的最右山脚位置
*第三步：区间合并（计算最少水渠）
 收集山顶（第一行）所有点对应的区间[l[1][i], r[1][i]]，排序后通过贪心算法合并区间，计算覆盖所有山顶点所需的「最少区间数量」（即最少水渠数），最终输出 “1” 和该数量
*/

//想看对于题目的视频详解的可以看：https://www.bilibili.com/video/BV1uj411B7ES/?spm_id_from=333.337.search-card.all.click&vd_source=5f54711ec146c52322d0392e4308b6ef 
//想要了解原理的可以查看：https://www.bilibili.com/video/BV17Y4UefEzs/?spm_id_from=333.337.search-card.all.click

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#define Max 505  // 最大地图尺寸
// 方向数组：上下左右四个方向（0:占位, 1:下, 2:右, 3:上, 4:左）
const int fx[5] = {0, 1, 0, -1, 0};
const int fy[5] = {0, 0, 1, 0, -1};

// 全局变量定义
int n, m, head, tail, ans, sum, now = 1;
int num[Max][Max];    // 存储地图高度数据
int vis[Max][Max];    // 标记山顶水流能否到达该点
int l[Max][Max];      // 从山脚逆流而上标记的左区间
int r[Max][Max];      // 从山脚逆流而上标记的右区间

// 结构体定义：存储坐标点
typedef struct {
    int x, y;
} shu;
shu p[250005];  // BFS队列，存储待访问的坐标

// 结构体定义：存储区间左右端点
typedef struct {
    int l, r;
} qj;
qj c[Max];      // 存储山顶各点对应的区间

// 读取整数的函数（处理正负号）
int get_int() {
    int x = 0, f = 1;
    char c;
    // 跳过非数字和非负号字符
    for (c = getchar(); (!isdigit(c)) && (c != '-'); c = getchar());
    // 判断是否为负数
    if (c == '-') {
        f = -1;
        c = getchar();
    }
    // 转换数字字符为整数
    for (; isdigit(c); c = getchar()) {
        x = (x << 3) + (x << 1) + (c - '0');  // 等价于x = x*10 + (c-'0')
    }
    return x * f;
}

// 区间比较函数（用于qsort排序）
// 先按左端点升序，左端点相同则按右端点升序
int comp(const void *a, const void *b) {
    qj *qa = (qj *)a;
    qj *qb = (qj *)b;
    if (qa->l != qb->l) {
        return qa->l - qb->l;
    } else {
        return qa->r - qb->r;
    }
}

// BFS遍历函数
// 参数：a-标记数组, X/Y-起点坐标, v-标记值, tag-遍历方向（0:顺流而下,1:逆流而上）
void bfs(int a[Max][Max], int X, int Y, int v, int tag) {
    if (a[X][Y] != 0) return;  // 已标记过则直接返回

    // 初始化队列
    head = 0;
    tail = 1;
    p[1].x = X;
    p[1].y = Y;
    a[X][Y] = v;  // 标记起点

    // 队列不为空时继续遍历
    while (head < tail) {
        head++;  // 取出队首元素
        int x = p[head].x;
        int y = p[head].y;

        // 遍历四个方向
        for (int i = 1; i <= 4; ++i) {
            int x1 = x + fx[i];  // 新坐标
            int y1 = y + fy[i];

            // 边界检查：是否超出地图范围
            if (x1 < 1 || x1 > n || y1 < 1 || y1 > m) continue;
            // 已标记过的点跳过
            if (a[x1][y1] != 0) continue;

            // 根据tag判断是顺流还是逆流
            if (!tag) {
                // tag=0:顺流而下（只能流向不高于当前高度的点）
                if (num[x1][y1] >= num[x][y]) continue;
            } else {
                // tag=1:逆流而上（只能流向不低于当前高度的点）
                if (num[x1][y1] <= num[x][y]) continue;
            }

            // 符合条件的点加入队列并标记
            tail++;
            a[x1][y1] = a[x][y];
            p[tail].x = x1;
            p[tail].y = y1;
        }
    }
}

int main() {
    // 读取地图尺寸
    n = get_int();
    m = get_int();

    // 读取地图高度数据
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            num[i][j] = get_int();
        }
    }

    // 第一次BFS：从山顶（第一行）所有点顺流而下，标记可达区域
    for (int i = 1; i <= m; ++i) {
        bfs(vis, 1, i, 1, 0);
    }

    // 检查山脚（最后一行）是否有不可达的点
    sum = 0;
    for (int i = 1; i <= m; ++i) {
        if (vis[n][i] == 0) {
            sum++;  // 统计不可达点数量
        }
    }

    // 若存在不可达点，输出0和不可达点数量
    if (sum != 0) {
        printf("0\n%d", sum);
        return 0;
    }

    // 第二次BFS：从山脚（最后一行）所有点逆流而上，标记区间
    // 左区间标记
    for (int i = 1; i <= m; ++i) {
        if (l[n][i] == 0) {
            bfs(l, n, i, i, 1);
        }
    }
    // 右区间标记
    for (int i = m; i >= 1; --i) {
        if (r[n][i] == 0) {
            bfs(r, n, i, i, 1);
        }
    }

    // 记录山顶各点对应的区间[左,右]
    for (int i = 1; i <= m; ++i) {
        c[i].l = l[1][i];
        c[i].r = r[1][i];
    }

    // 对区间按左端点排序
    qsort(c + 1, m, sizeof(qj), comp);

    // 区间合并：计算最少需要的区间数量
    int to = 0;
    ans = 0;
    for (int i = 1; i <= m; ++i) {
        if (now >= c[i].l) {
            // 当前区间能被覆盖，更新最大右端点
            to = (to > c[i].r) ? to : c[i].r;
        } else {
            // 当前区间不能被覆盖，新增一个区间
            ans++;
            now = to + 1;
            to = (to > c[i].r) ? to : c[i].r;
        }
    }
    // 检查是否有剩余未覆盖的区域
    if (now - 1 < m) {
        ans++;
    }

    // 输出结果
    printf("1\n%d", ans);
    return 0;
}
    
