## 题目描述
游戏中不同的选择会进入不同的剧情分支。给定一个选择序列（由 0 和 1 组成），计算最终进入的剧情结局。规则如下：
从初始状态开始，每次选择 0 向左走，选择 1 向右走
到达叶子节点即为最终结局
剧情树结构固定为：
![img](file://X1-96pY3MYHFHs4y7ty-X.png)


## 输入格式
输入一个只包含 0 和 1 的字符串（长度不超过 5），表示选择序列

## 输出格式
输出最终到达的结局节点（C/D/E/F）

<h2>样例</h2>
<pre><code class="language-input1">01</code></pre><pre><code class="language-output1">D</code></pre>