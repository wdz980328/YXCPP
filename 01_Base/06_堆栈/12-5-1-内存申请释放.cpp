//
// Created by 王公子 on 2027/1/2.
//

#include <iostream>
using namespace std;



int main ()
{
    int *ptr = new int(1314);
    cout << *ptr << endl;
    delete ptr;
    ptr = nullptr;


    return 0;
}