//
// Created by 王公子 on 2027/1/2.
//
#include <iostream>
using namespace std;

void allocMemory1(char *ptr, int bytes)
{
    ptr = new char[bytes];
    cout << "ptr的地址： " << &ptr << endl;
}

void test1()
{
    char* p = NULL;
    allocMemory1(p, 5);
    cout << (void *)p << endl;
    cout << "p的地址： " << &p << endl;
}

void allocMemory2(char*& ptr, int bytes)
{
    ptr = new char[bytes];
    cout << "ptr的地址： " << &ptr << endl;
}

void test2()
{
    char* p = NULL;
    allocMemory1(p, 5);
    cout << (void *)p << endl;
    cout << "p的地址： " << &p << endl;
}

int main ()
{
    test1();

    return 0;
}