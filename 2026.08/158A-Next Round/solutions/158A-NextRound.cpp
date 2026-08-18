#include <bits/stdc++.h>
using namespace std;

int main() {
    // 关闭同步并解除绑定，减少输入输出开销；这不会改变题目要求的格式。
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int participantCount;
    int cutoffRank;
    // participantCount 是参赛人数，cutoffRank 是题目给出的晋级排名 k。
    // 如果没有读到首行数据，说明没有可处理的输入，直接结束可以避免使用未初始化变量。
    if (!(cin >> participantCount >> cutoffRank)) {
        return 0;
    }

    vector<int> scores(participantCount);
    // scores[i] 保存排名 i + 1 的选手分数；使用数组是为了先准确取得第 k 名分数。
    for (int i = 0; i < participantCount; ++i) {
        // 进入本轮时只读取第 i + 1 名的成绩；循环结束后所有输入成绩都已保存。
        cin >> scores[i];
    }

    // 下标从 0 开始，所以第 k 名选手位于下标 k - 1；它的分数是晋级的最低分数线。
    const int cutoffScore = scores[cutoffRank - 1];
    int advancingCount = 0;
    // advancingCount 表示当前已经统计出的晋级人数；扫描到 scores[i] 前，它对应前 i 名。
    for (int score : scores) {
        // 晋级必须同时满足“分数不少于第 k 名”和“分数严格大于 0”。
        // 第二个条件用于排除分数为 0 的选手，即使 cutoffScore 也是 0 也不能晋级。
        if (score >= cutoffScore && score > 0) {
            // 当前选手满足全部条件，统计后的人数比处理前恰好多 1。
            ++advancingCount;
        }
    }

    // 所有选手都检查完后，advancingCount 就是最终晋级人数；输出题目要求的一个整数。
    cout << advancingCount << '\n';
    return 0;
}
