//
// Created by 王公子 on 2027/1/2.
//


#include <iostream>
using namespace std;

int main ()
{
    int a = 520;
    int& b = a;
    b = 1314;

    int* const b = &a;
    *b = 1314;

    return 0;
}