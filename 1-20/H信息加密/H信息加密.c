#include <stdio.h>
#include <string.h>
//知识点：字符串数组，fgets的使用方法，str函数的使用，ASCLL编码转化
/*注意点：
1.注意fgets和scanf之间的使用区别，scanf遇上空格或者换行符会自动停止
空格可以通过输入格式来解决，但是换行符不行，当你按下回车键，输入流会输入
一个\n符号，fgets会将\n也一起读进来，因此数组为101，为转行符准备
2.虽然数组的定义长度不影响测试点正确，但是按照题目严谨的创数组更好
3.遍历次数同样如此，使用计算数组长度会比直接写正数更好
*/
int main() {
    char command[101];  // 存储输入的指令，长度不超过100
    int i;

    // 读取输入的指令
    fgets(command, sizeof(command), stdin);

    // 去除fgets可能带来的换行符
    //只一句不影响结果，因为换行符在判断过程中不会影响结果
    command[strcspn(command, "\n")] = '\0';

    // 遍历指令中的每个字符并进行加密处理
    for (i = 0; i < strlen(command); i++) {
        // 处理大写字母
        if (command[i] >= 'A' && command[i] <= 'Z') {
            // 对X、Y、Z进行循环处理
            if (command[i] >= 'X') {
                command[i] = command[i] - 23;  // X-23=A, Y-23=B, Z-23=C
            }
            else {
                command[i] += 3;  // 其他大写字母直接加3
            }
        }
        // 处理小写字母
        else if (command[i] >= 'a' && command[i] <= 'z') {
            // 对x、y、z进行循环处理
            if (command[i] >= 'x') {
                command[i] = command[i] - 23;  // x-23=a, y-23=b, z-23=c
            }
            else {
                command[i] += 3;  // 其他小写字母直接加3
            }
        }
        // 非字母字符保持不变，无需处理
    }

    // 输出加密后的指令
    printf("%s\n", command);

    return 0;
}
