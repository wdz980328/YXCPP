//
// Created by 王公子 on 2027/1/2.
//
#include <iostream>
using namespace std;

union DataU {
    int i;
    double d;
    char s[9];
};

int main ()
{
    cout << sizeof(DataU);

    DataU du;
    du.s[0] = 255;
    du.s[1] = 1;
    du.s[2] = 0;
    du.s[3] = 0;
    cout << du.i << endl;


    return 0;
}