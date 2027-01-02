//
// Created by 王公子 on 2027/1/1.
//
#include <iostream>
using namespace std;

struct Book {
    string name;
    double price;
    int value;
}cpp;


int main()
{
    Book c;
    c.name = "C";
    c.price = 33.5;
    c.value = 100;
    cout << c.name << endl;
    cout << c.price << endl;
    cout << c.value << endl;

    cout<< "-----" << endl;

    Book py = {"Python", 100, 10};
    cout << py.name << endl;
    cout << py.price << endl;
    cout << py.value << endl;

    cout<< "-----" << endl;

    cpp.name = "CPP";
    cpp.price = 30;
    cpp.value = 10;
    cout << cpp.name << endl;
    cout << cpp.price << endl;
    cout << cpp.value << endl;

    return 0;
}