#include <stdio.h>
#include <stdlib.h>

// 比较函数，用于快速排序（升序）
int compare(const void *a, const void *b) {
    return *(int *)a - *(int *)b;
}

int main() {
    int n, m;
    // 读取部件总数n和需要选择的数量m
    scanf("%d %d", &n, &m);
    
    // 动态分配内存存储所有部件的价值（支持n≤1e6的大规模数据）
    int *values = (int *)malloc(n * sizeof(int));
    if (values == NULL) {
        fprintf(stderr, "内存分配失败\n");
        return 1;
    }
    
    // 读取每个部件的价值
    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }
    
    // 对所有部件价值进行升序排序
    qsort(values, n, sizeof(int), compare);
    
    // 输出前m个价值最低的部件（已按升序排列）
    for (int i = 0; i < m; i++) {
        printf("%d\n", values[i]);
    }
    
    // 释放动态分配的内存
    free(values);
    return 0;
}
    