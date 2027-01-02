//
// Created by 王公子 on 2027/1/2.
//

/*
    C++ 代码区

存放内容： 函数体编译后的二进制机器指令，包括 main 函数和其他函数。

管理方式： 程序运行时由操作系统加载和回收。

特点：

共享：同一程序运行多份时，内存中通常只需保留一份代码。
只读：防止程序运行中意外修改指令。
 */

#include <iostream>
using namespace std;

// func 编译后的机器指令存放在代码区
void func()
{
    cout << "func" << endl;
}

int main()
{
    // 函数名代表函数的入口地址，该地址位于代码区
    cout << reinterpret_cast<void*>(func) << endl;

    func();     // 调用时，跳转到该地址执行指令

    return 0;
}