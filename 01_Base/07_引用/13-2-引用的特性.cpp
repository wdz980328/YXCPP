//
// Created by 王公子 on 2027/1/2.
//
// 必须初始化
// 初始化以后无法修改
#include <iostream>
using namespace std;

int main ()
{
    int a = 3, c = 6;   // 定义两个整型变量
    int& b = a;         // b 是 a 的引用（别名），a 和 b 是同一个变量
    b = c;              // 把 c 的值赋给 b，也就是赋给 a
    // 注意：这不是让 b 改为引用 c
    cout << a << b << c << endl;    // 依次输出 a、b、c，中间没有分隔符：666

    return 0;
}