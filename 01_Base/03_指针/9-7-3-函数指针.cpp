//
// Created by 王公子 on 2026/12/27.
//
#include <iostream>
using namespace std;

double (*ptr)(int a, int b, int c);

void (*ptr1)(int x, int y);

double func(int a, int b, int c)
{
    cout << a <<"," << b <<"," << c << endl;
    return 0;
}

void func1(int a, int b)
{
    cout << a <<"," << b << endl;
}


int main()
{
    ptr = func;
    ptr(2, 3, 4);

    ptr1 = func1;
    ptr1(1,2);

    return 0;
}