//
// Created by 王公子 on 2027/1/2.
//
#include <iostream>
using namespace std;


struct S {
    int a,b,c,d,e,f;
};

void printS(const S& s)
{
    //s.b = 520;常量引用不可修改
    cout << s.a << s.b << s.c << s.d << s.e << s.f << endl;
}

int main()
{
    int a;
    const int& b = a;

    return 0;
}