//
// Created by 王公子 on 2027/1/1.
//
#include <iostream>
using namespace std;

struct Book {
    string name;
    double price;
    int value;
};

int main ()
{
    Book b = {"C", 99,7};

    cout << b.name << endl;

    Book * pb = &b;
    pb->name = "CCC";

    cout << pb->name << endl;

    return 0;
}