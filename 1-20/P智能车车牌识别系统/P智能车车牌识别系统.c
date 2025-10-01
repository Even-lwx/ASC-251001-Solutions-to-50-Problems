#include <stdio.h>
#include <string.h>
//知识点：索引思想
//注意点：本题的最终目的是判断出车牌首字母是否是规定的字母，但是输入的是字符串
//不容易比较，因此将字母都映射到26位的数组上，将规定的字母数组置不为0.这样判断的时候
//只需要判断数组中的数字即可
int main() {
    int n;
    scanf("%d", &n);

    // 标记哪些字母是市区车牌
    char city_letters[] = "ABCDEFG RST";  // 包含所有市区字母
    int is_city[26] = { 0 };  // 0表示不是市区字母，1表示是市区字母

    // 初始化市区字母标记数组
    for (int i = 0; i < strlen(city_letters); i++) {
        if (city_letters[i] >= 'A' && city_letters[i] <= 'Z') {
            is_city[city_letters[i] - 'A'] = 1;
        }
    }

    int suburban_count = 0;
    char plate[7];  // 存储车牌，6个字符+1个结束符

    // 处理每个车牌
    for (int i = 0; i < n; i++) {
        scanf("%s", plate);

        // 检查第一个字符是否是市区字母
        if (plate[0] < 'A' || plate[0] > 'Z' || !is_city[plate[0] - 'A']) {
            suburban_count++;
        }
    }

    printf("%d\n", suburban_count);
    return 0;
}
