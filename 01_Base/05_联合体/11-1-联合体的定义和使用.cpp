//
// Created by 王公子 on 2027/1/2.
//
#include <iostream>
using namespace std;

struct DataS {
    int i;
    double d;
    char s[10];
};

union DataU {
    int i;
    double d;
    char s[10];
};
//方式二：定义和使用
/*
    union DataU {
    int i;
    double d;
    char s[10];
}a,b,c;
 */
//匿名：不想让别人使用
/*
    union  {    // 干掉名字
    int i;
    double d;
    char s[10];
};
 */

int main ()
{
    DataS ds;
    cout << &ds.i << endl;
    cout << &ds.d << endl;
    cout << (void*)ds.s << endl;

    DataU du;
    cout << &du.i << endl;
    cout << &du.d << endl;
    cout << (void*)du.s << endl;

    return 0;
}