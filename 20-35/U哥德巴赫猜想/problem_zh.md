## 题目描述

哥德巴赫猜想：任何大于 4 的偶数都可以拆成两个奇素数之和。 比如：<br />
8=3+5<br />
20=3+17<br />
42=5+37<br />
44=11+31<br />
你的任务是：验证一个小于 10^6的整数是否满足哥德巴赫猜想。<br />

## 输入格式
多组数据，每组数据一个 n,读入以 0 结束。

## 输出格式
对于每组数据，输出形如 n=a+b，其中 a,b 是奇素数。若有多组满足条件的 a,b，输出 b−a 最大的一组。

若无解，输出 Goldbach's conjecture is wrong。

<h2>样例</h2>
<pre><code class="language-input1">8
20
42
0</code></pre><pre><code class="language-output1">8 = 3 + 5
20 = 3 + 17
42 = 5 + 37</code></pre>