//
// Created by 王公子 on 2027/1/2.
//
#include <iostream>
using namespace std;

struct Info {
    char _name[20];
    int _role;
    union {
        double score;
        char course[20];
    }_sc;

    Info(const char name[20], int role, double s, const char c[20])
    {
        strcpy(_name, name);
        _role = role;
        if (s > 0) _sc.score = s;
        if (strlen(c) > 0) strcpy(_sc.course, c);
    }
};

int main ()
{
    Info a[4] = {
        Info("周老师", 0, -1, "CPP"),
        Info("周老师", 0, -1, "py"),
        Info("周同学", 1, 90, "CPP"),
        Info("小同学", 1, 88, "CPP")
    };
    for (int i = 0; i < 4; i++) {
        if (a[i]._role == 0) {
            cout << a[i]._name << "是一位老师，他是教" << a[i]._sc.course << endl;
        }
        else if (a[i]._role == 1) {
            cout << a[i]._name << "是一位学生，他的分数是" << a[i]._sc.course << endl;
        }
    }

    return 0;
}