//
// Created by 王公子 on 2027/1/2.
//

/*
C++ 全局区

存放内容：

全局变量
静态变量（static 修饰的全局变量和局部变量）
常量（字符串常量、const 修饰的全局常量）

管理方式： 程序结束后由操作系统回收。

特点：

生命周期长：变量在整个程序运行期间一直存在。
默认初始化为 0：未显式初始化的全局变量和静态变量会自动清零。
常量不可修改：强行修改全局常量或字符串常量是未定义行为。
 */

#include <iostream>
using namespace std;

int g_a = 10;               // 全局变量：全局区
int g_b;                    // 未初始化的全局变量：全局区，值为 0
const int c_g = 20;         // 全局常量：全局区
static int s_g = 30;        // 静态全局变量：全局区，仅本文件可见

void counter()
{
    static int n = 0;       // 静态局部变量：全局区，只初始化一次
    n++;
    cout << n << endl;
}

int main()
{
    int a = 1;                  // 局部变量：不在全局区（栈区）
    const int c_l = 2;          // 局部常量：不在全局区（通常在栈区）
    static int s_l = 3;         // 静态局部变量：全局区
    const char* str = "hello";  // str 在栈区，"hello" 在全局区

    cout << "全局变量：    " << &g_a << endl;
    cout << "全局常量：    " << &c_g << endl;
    cout << "静态全局变量：" << &s_g << endl;
    cout << "静态局部变量：" << &s_l << endl;
    cout << "字符串常量：  " << static_cast<const void*>(str) << endl;
    cout << "局部变量：    " << &a << endl;
    cout << "局部常量：    " << &c_l << endl;

    cout << g_b << endl;    // 输出 0

    counter();              // 输出 1
    counter();              // 输出 2（n 保留了上次的值）

    return 0;
}