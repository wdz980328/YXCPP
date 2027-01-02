//
// Created by 王公子 on 2027/1/2.
//

/*
    C++ 堆区

存放内容： 程序运行时动态申请的数据，如 new 出来的变量、数组和对象。

管理方式： 由程序员用 new 申请、delete 释放。未释放的内存，在程序结束时由操作系统回收。

特点：

生命周期可控：离开作用域后数据仍然存在，直到被 delete。
空间较大：通常远大于栈区。
开销较大：分配和释放一般比栈区慢。
容易出错：忘记释放会造成内存泄漏，释放后继续使用或重复释放是未定义行为。
 */

#include <iostream>
using namespace std;

// 返回堆区数据的地址：函数结束后数据依然有效
int* create()
{
    int* p = new int(10);           // 指针 p 在栈区，它指向的 int 在堆区
    return p;
}

int main()
{
    // 单个变量
    int* p = create();
    cout << *p << endl;             // 输出 10
    delete p;                       // 释放内存
    p = nullptr;                    // 避免悬空指针

    // 数组
    int n = 5;
    int* arr = new int[n]();        // 长度可在运行时决定，() 表示初始化为 0
    for (int i = 0; i < n; i++) {
        arr[i] = i + 1;
        cout << arr[i] << " ";      // 输出 1 2 3 4 5
    }
    cout << endl;
    delete[] arr;                   // 数组要用 delete[]
    arr = nullptr;

    return 0;
}