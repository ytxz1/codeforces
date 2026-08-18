#include <bits/stdc++.h>
using namespace std;

int main() {
    // 关闭不必要的输入输出同步，保证标准输入输出足够高效；不改变题目的输入语义。
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int operationCount;
    // operationCount 表示操作总数。题面保证存在这个整数，因此读入失败时直接结束程序即可。
    if (!(cin >> operationCount)) {
        return 0;
    }

    int value = 0;
    // value 表示执行当前已读操作后变量 X 的值；循环开始时它对应前 i 条操作的结果。
    for (int i = 0; i < operationCount; ++i) {
        string operation;
        // 每条操作只由一个字符串组成；使用 >> 读取可以自动跳过换行和空白。
        cin >> operation;

        // 四种合法操作只有两类效果：含 '+' 就让 X 加一，否则含 '-' 就让 X 减一。
        // operation[1] 在 "++X"、"X++" 中都是 '+', 在 "--X"、"X--" 中都是 '-'；
        // 题面保证字符串格式合法且长度为 3，因此访问下标 1 不会越界。
        if (operation[1] == '+') {
            // 执行加法后，value 从前 i 条操作的结果变为前 i+1 条操作的结果。
            ++value;
        } else {
            // 非加法操作只能是合法的减法操作，因此执行后 value 减一。
            --value;
        }
    }

    // 所有操作执行完后，value 就是题目要求的最终 X；只输出这个整数和换行。
    cout << value << '\n';
    return 0;
}
