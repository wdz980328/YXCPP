//
// Created by 王公子 on 2027/1/1.
//
#include <iostream>
#include <algorithm>    // sort
using namespace std;

// 区间结构体
struct Interval {
    int s;              // 起点（start）
    int e;              // 终点（end）
} I[100];               // 定义类型的同时，定义全局数组 I，最多存 100 个区间

// 排序的比较规则：终点小的排在前面
// 传 const 引用：避免拷贝，并保证不修改原数据
bool cmp(const Interval& a, const Interval& b)
{
    return a.e < b.e;
}

int main ()
{
    int n;                              // 本组数据的区间个数
    while (cin >> n) {                  // 处理多组数据，直到输入结束
        for (int i = 0; i < n; i++) {
            cin >> I[i].s >> I[i].e;    // 读入每个区间的起点和终点
        }

        sort(I, I + n, cmp);            // 将前 n 个区间按终点从小到大排序

        int end = -1;                   // 最后一个已选区间的终点，-1 表示还没有选
        int ans = 0;                    // 已选区间的个数

        // 贪心：按终点从早到晚检查，能选就选
        for (int i = 0; i < n; i++) {
            if (I[i].s >= end) {        // 起点不早于上一个终点，说明不重叠
                ans++;                  // 选中该区间
                end = I[i].e;           // 更新终点
            }
        }
        cout << ans << endl;            // 输出最多可选的区间数
    }

    return 0;
}