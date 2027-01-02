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
    Book books[3] = {
        {"c", 199, 7},
        {"python", 33, 4},
        {"CPP", 44.1, 5}
    };
    books[0].name = "C语言";
    for (int i = 0; i < 3; i++) {
        cout << books[i].name << ",";
        cout << books[i].value << ",";
        cout << books[i].price;
        cout << endl;
    }

    return 0;
}