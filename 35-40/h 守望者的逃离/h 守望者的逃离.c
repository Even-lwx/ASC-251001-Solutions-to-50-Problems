#include <stdio.h>

// 向上取整函数（a/b，a≥0，b>0）
int ceil_div(int a, int b) {
    if (a <= 0) return 0;
    return (a + b - 1) / b;
}

int main() {
    int M, S, T;
    scanf("%d %d %d", &M, &S, &T);
    
    int min_time = T + 1;  // 标记是否能逃离（≤T则能）
    int max_dist = 0;      // 无法逃离时的最大距离
    
    // 1. 遍历所有可能的闪烁次数x（x的上限：闪烁1次至少1秒，最多T次）
    for (int x = 0; x <= T; x++) {
        // 计算所需休息时间r（满足魔法约束）
        int req_mp = 10 * x - M;
        int r = ceil_div(req_mp, 4);  // req_mp≤0时r=0
        
        // 检查时间约束：闪烁x秒 + 休息r秒 ≤ 总时间T
        if (x + r > T) {
            continue;  // 该x不可行，跳过
        }
        
        // 计算该x对应的移动距离（剩余时间跑步）
        int remain_time = T - (x + r);
        int current_dist = 60 * x + 17 * remain_time;
        
        // 更新最大距离
        if (current_dist > max_dist) {
            max_dist = current_dist;
        }
        
        // 检查是否能逃离（若当前距离≥S，更新最小时间）
        if (current_dist >= S) {
            int total_t = x + r + ceil_div(S - 60 * x, 17);  // 实际所需时间（无需跑满剩余时间）
            if (total_t < min_time) {
                min_time = total_t;
            }
        }
    }
    
    // 2. 补充完全不闪烁的情况（避免遍历遗漏，虽已包含在x=0中，但冗余判断不影响）
    int run_only_dist = 17 * T;
    if (run_only_dist > max_dist) {
        max_dist = run_only_dist;
    }
    
    // 3. 输出结果
    if (min_time <= T) {
        printf("Yes\n%d\n", min_time);
    } else {
        printf("No\n%d\n", max_dist);
    }
    
    return 0;
}