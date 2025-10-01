#include <stdio.h>
#include <stdbool.h>  // 用于使用bool类型
//知识点：通过取余和整除来取得数字的各个位
//注意点：bool是一种布尔类型，bool函数是布尔类型函数，返回真假的判断
//注意一些特殊情况，此题答案方法很多，自行选择正确即可
// 判断一个整数是否为回文数
bool isPalindrome(int x) {
    // 负数不是回文数（因为负号反转后位置不对）
    if (x < 0) {
        return false;
    }

    // 个位数是0的非0数不是回文数（如120反转后是021=21≠120）
    if (x % 10 == 0 && x != 0) {
        return false;
    }

    // 反转整数的后半部分
    int reversed = 0;
    while (x > reversed) {
        // 将x的最后一位移到reversed的末尾
        reversed = reversed * 10 + x % 10;
        // 移除x的最后一位
        x /= 10;
    }

    // 当数字长度为偶数时，x应该等于reversed
    // 当数字长度为奇数时，x应该等于reversed/10（去掉中间位）
    return x == reversed || x == reversed / 10;
}

int main() {
    int x;
    // 读取输入的整数
    scanf("%d", &x);

    // 判断并输出结果
    if (isPalindrome(x)) {
        printf("true\n");
    }
    else {
        printf("false\n");
    }

    return 0;
}
