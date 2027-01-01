//
// Created by 王公子 on 2026/12/27.
//
#include <iostream>     // 引入输入输出流库，用于使用 cout、endl
using namespace std;    // 使用 std 命名空间，这样可以直接写 cout，而不用写 std::cout

// ---------------- 函数指针变量的定义 ----------------
// 格式：返回类型 (*指针变量名)(参数列表);
// fptr1 是一个指针变量，可以指向“返回 void，参数为 (int, int, int, float, char)”的函数
// (*fptr1) 的括号不能省略，否则会变成声明一个返回 void* 的函数
// 它们是全局变量，未显式初始化时默认为空指针
void (*fptr1)(int a, int b, int c, float d, char e);
void (*fptr2)(int a, int b, int c, float d, char e);    // 与 fptr1 类型相同的另一个指针变量

// ---------------- 函数指针类型的定义 ----------------
// 加上 typedef 后，fptr 不再是变量，而是一个“类型名”
// 之后可以像使用 int 一样，用 fptr 来定义函数指针变量
// 参数名 a、b、c、d、e 在这里可以省略，只写类型即可
typedef void (*fptr)(int a, int b, int c, float d, char e);

// 在 C++11 及以后，也可以用 using 来写，可读性更好：
using fptr = void (*)(int, int, int, float, char);

// 一个普通函数，返回类型和参数列表与上面的函数指针一致，因此可以被它们指向
// 函数体中没有使用这些参数，只打印函数名
void func1(int a, int b, int c, float d, char e)
{
    cout <<"func1" << endl;     // 输出 "func1" 并换行（endl 同时会刷新缓冲区）
}

int main()
{
    fptr1 = func1;          // 让 fptr1 指向 func1（函数名会自动转换为函数地址，等价于 &func1）
    fptr1(1,2,3,4,5);       // 通过指针调用 func1，等价于 (*fptr1)(1,2,3,4,5)
    // 4 会隐式转换为 float 类型的 4.0
    // 5 会隐式转换为 char，是编码值为 5 的控制字符，而不是字符 '5'

    fptr2 = func1;          // fptr2 也指向 func1（多个指针可以指向同一个函数）
    fptr2(1,2,3,4,5);       // 通过 fptr2 调用 func1

    fptr fp1 = func1;       // 用类型别名 fptr 定义变量 fp1，并初始化为指向 func1
    // 这里只做了赋值，没有调用，因此不会产生输出
    fptr1(1,2,3,4,5);   // 调用并输出

    return 0;               // 程序正常结束
}