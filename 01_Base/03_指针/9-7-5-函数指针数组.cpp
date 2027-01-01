//
// Created by 王公子 on 2026/12/27.
//
#include <iostream>
using namespace std;

typedef void (*fptrs[44])(int a, int b, int c, float d, char e);

void func1(int a, int b, int c, float d, char e)
{
    cout << "func1" << endl;
}

void func2(int a, int b, int c, float d, char e)
{
    cout << "func2" << endl;
}

void func3(int a, int b, int c, float d, char e)
{
    cout << "func3" << endl;
}

int main()
{
    fptrs fps = {func1, func2, func3};
    cout << fps[0] << endl;
    cout << fps[1] << endl;
    cout << fps[2] << endl;

    cout << "-----------" << endl;

    fptrs fps2[] = {func1, func2, func3};
    cout << fps2[0] << endl;
    cout << fps2[1] << endl;
    cout << fps2[2] << endl;

    return 0;
}