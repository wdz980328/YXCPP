//
// Created by 王公子 on 2026/12/27.
//
//            指针的内存空间
//
// 【知识点说明】
//
// 一、概念
// 指针本身也是一个变量，只要是一个变量，就会在内存中占用一块空间。
// 理解指针的内存空间，要分清两件事：
//   1. 指针变量自己的内存空间：用来保存“地址”这块数据。
//   2. 指针所指向的内存空间：指针里保存的地址对应的那块内存，也就是它指向的变量。
// 两者是不同的内存区域，不要混为一谈。
//
// 二、原理
// 1. 指针变量自身的大小：
//    指针保存的是内存地址，而内存地址的长度由系统寻址位数决定：
//        32 位系统：地址是 32 位 -> 所有指针变量占 4 字节
//        64 位系统：地址是 64 位 -> 所有指针变量占 8 字节
//    所以 sizeof(指针) 只与系统位数有关，与指针指向什么类型无关：
//        sizeof(int*) == sizeof(char*) == sizeof(double*) == sizeof(void*)
// 2. 指针所指向的空间大小：
//    指针指向的空间大小由它所指向的数据类型决定：
//        sizeof(*p) 就是指针所指类型的大小。
//    例如 int* p 指向一个 int，则 sizeof(*p) == sizeof(int) == 4 字节；
//    double* p 指向一个 double，则 sizeof(*p) == sizeof(double) == 8 字节。
// 3. 两个地址的区别：
//        p    ：指针保存的地址，即它指向的变量的地址（目标空间）
//        &p   ：指针变量自己的地址（自身空间）
//    这两个地址通常不同，说明指针变量自己占着一块独立内存。
//
// 三、讲解与注意事项
// 1. 常见误区：“int* 占 4 字节、double* 占 8 字节”是错误的，
//    指针大小只由系统位数决定，与指向类型无关。
// 2. 虽然所有指针大小相同，但指针的类型仍然重要：
//    它决定了解引用时访问多少字节，以及指针运算时一次跨越多少字节。
// 3. 指针变量也必须指向有效的内存空间才能解引用：
//    空指针、野指针指向的空间无效，访问会崩溃或产生未定义行为（见 9-4）。
// 4. 指针变量本身也有地址，也可以通过二级指针（int**）来保存它的地址。

#include <iostream>

using namespace std;

int main()
{
    // ==================== 一、不同指针类型占用的空间 ====================
    cout << "===== 不同指针类型的大小 =====" << endl;

    cout << "sizeof(int*)       = " << sizeof(int*) << endl;
    cout << "sizeof(bool*)      = " << sizeof(bool*) << endl;
    cout << "sizeof(char*)      = " << sizeof(char*) << endl;
    cout << "sizeof(long*)      = " << sizeof(long*) << endl;
    cout << "sizeof(long long*) = " << sizeof(long long*) << endl;
    cout << "sizeof(double*)    = " << sizeof(double*) << endl;
    cout << "sizeof(float*)     = " << sizeof(float*) << endl;
    cout << "sizeof(void*)      = " << sizeof(void*) << endl;

    // 可以看到：不管指向什么类型，指针的大小都一样（64 位系统为 8 字节）
    cout << "以上指针大小是否全部相同："
         << (sizeof(int*) == sizeof(char*) &&
             sizeof(int*) == sizeof(double*) &&
             sizeof(int*) == sizeof(void*)) << endl;

    // ==================== 二、指针自身空间 vs 指向空间 ====================
    cout << "\n===== 指针自身空间与指向空间 =====" << endl;

    int a = 10;
    int* p = &a;

    cout << "a 的地址（目标空间）：" << &a << endl;
    cout << "p 保存的地址：         " << p << endl;
    cout << "p 自己的地址（自身空间）：" << &p << endl;

    // 指针自身占用的空间大小
    cout << "指针 p 自身的大小：" << sizeof(p) << " 字节" << endl;
    // 指针所指向的数据大小
    cout << "p 指向的数据大小：" << sizeof(*p) << " 字节" << endl;
    cout << "变量 a 的大小：    " << sizeof(a) << " 字节" << endl;

    // ==================== 三、指向类型决定所访问空间的大小 ====================
    cout << "\n===== 指向类型决定访问空间的大小 =====" << endl;

    char c = 'A';
    double d = 3.14;

    char* pc = &c;
    double* pd = &d;

    // 三种指针自身大小相同，但指向的数据大小不同
    cout << "sizeof(pc)  = " << sizeof(pc) << "，sizeof(*pc) = " << sizeof(*pc) << endl;
    cout << "sizeof(pd)  = " << sizeof(pd) << "，sizeof(*pd) = " << sizeof(*pd) << endl;
    cout << "sizeof(p)   = " << sizeof(p)  << "，sizeof(*p)  = " << sizeof(*p)  << endl;

    // ==================== 四、指针变量本身也有地址 ====================
    cout << "\n===== 指针变量本身也有地址 =====" << endl;

    int** pp = &p;   // 二级指针：保存指针 p 的地址

    cout << "p   的值（指向 a）：" << p << endl;
    cout << "&p   的值（p 的地址）：" << &p << endl;
    cout << "pp  的值（等于 &p）：" << pp << endl;
    cout << "*pp  的值（等于 p）： " << *pp << endl;
    cout << "**pp 的值（等于 a）： " << **pp << endl;

    // ==================== 总结 ====================
    // 指针自身的大小只与系统位数有关（32 位 4 字节，64 位 8 字节）；
    // 指针所指向空间的大小由指向的数据类型决定，用 sizeof(*p) 查看。
    cout << "\n总结：sizeof(p) 看指针自身空间，sizeof(*p) 看指向空间。" << endl;

    return 0;
}
