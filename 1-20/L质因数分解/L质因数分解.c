#include <stdio.h>
//知识点：不同存储大小的整数，质数的概念
//注意点：由于要求正整数并且规模巨大， 因此使用longlong
int main() {
    long long n;  // 用long long处理大数值
    scanf("%lld", &n);

    // 从2开始查找较小的质因数
    for (long long i = 2; i * i <= n; i++) {
        // 找到能整除n的数i（一定是质数）
        if (n % i == 0) {
            // 另一个质因数是n/i，它一定比i大
            printf("%lld\n", n / i);
            return 0;
        }
    }

    // 理论上不会执行到这里（题目保证n是两个质数的乘积）
    return 0;
}