//
// Created by 王公子 on 2026/12/27.
//

#include <iostream>
// 参数：
//   a, b       ：题目给定的两个整数（b 不能为 0）
//   returnSize ：输出参数，用来告诉调用者结果数组中有几个有效元素
// 返回值：
//   动态分配的数组首地址，存放所有符合条件的两位尾数
int* calcTail(int a, int b, int* returnSize)
{
    *returnSize = 0;            // 结果个数先清零（通过指针修改调用者的变量）
    int* ret = new int[100];    // 在堆上申请数组，尾数最多有 100 个（00~99）

    for (int i = 0; i < 100; ++i) {         // 依次尝试每个尾数
        // a * 100 + i 表示把两位数 i 接在 a 后面
        // 例如 a = 12, i = 5，结果是 1205
        if ((a * 100 + i) % b == 0) {       // 余数为 0，说明能被 b 整除
            // 先把 i 存到下标 *returnSize 处，然后个数加 1
            // 括号不能省：*returnSize++ 移动的是指针，而不是让个数加 1
            ret[(*returnSize)++] = i;
        }
    }
    return ret;                 // 返回数组，使用完后需要由调用者 delete[]
}

int main()
{
    int a, b;                               // 每组测试数据的两个整数

    // 循环读取多组数据
    // 当输入结束（EOF）或读取失败时，cin 的状态转为 false，循环终止
    while (std::cin >> a >> b) {
        if (!a && !b) {                     // 等价于 a == 0 && b == 0
            break;                          // 读到 "0 0" 表示输入结束
        }

        int size;                           // 结果个数，由 calcTail 赋值
        int* ret = calcTail(a, b, &size);   // 传入 size 的地址，取回结果数组和个数

        // 按格式输出所有尾数
        for (int i = 0; i < size; ++i) {
            if (i) { std::cout << " "; }    // 从第 2 个数起，先输出空格分隔，保证行尾没有多余空格
            if (ret[i] < 10) { std::cout << "0"; }  // 个位数补前导 0，例如 5 输出为 05
            std::cout << ret[i];
        }
        std::cout << std::endl;             // 每组数据占一行，没有结果时输出空行

        delete [] ret;                      // 释放 new[] 申请的内存，避免内存泄漏
    }
    return 0;                               // 程序正常结束
}