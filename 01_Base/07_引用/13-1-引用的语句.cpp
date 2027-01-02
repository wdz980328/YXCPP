//
// Created by 王公子 on 2027/1/2.
//
//引用 ： 给变量取一个别名

#include <iostream>
using namespace std;

int main ()
{
    int a = 1314;
    int& b = a;
    b = 520;

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    return 0;
}