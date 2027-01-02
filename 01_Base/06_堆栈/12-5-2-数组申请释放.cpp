//
// Created by 王公子 on 2027/1/2.
//

#include <iostream>
using namespace std;

int main()
{
    //一维数组
    int n = 5;

    int* a = new int[n];               // 不初始化，元素值不确定
    int* b = new int[n]();             // 全部初始化为 0
    int* c = new int[n]{1, 2, 3};      // 结果：1 2 3 0 0

    delete[] a;
    delete[] b;
    delete[] c;

    a = b = c = nullptr;               // 避免悬空指针

    //二维数组 方法一
    int rows = 3, cols = 4;

    int** m = new int*[rows];          // 先申请行指针
    for (int i = 0; i < rows; i++) {
        m[i] = new int[cols]();        // 再申请每一行
    }

    m[1][2] = 5;

    for (int i = 0; i < rows; i++) {
        delete[] m[i];                 // 先释放每一行
    }
    delete[] m;                        // 再释放行指针

    //二维数组 写法二
    int* m = new int[rows * cols]();
    m[1 * cols + 2] = 5;               // 相当于第 1 行第 2 列
    delete[] m;

    //常见错误
    int* p = new int[10];

    delete p;        // 错误：应使用 delete[]
    p[10] = 1;       // 错误：越界，合法下标是 0~9

    p++;
    delete[] p;      // 错误：释放时必须用申请时返回的首地址
}

