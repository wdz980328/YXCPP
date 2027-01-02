//
// Created by 王公子 on 2027/1/1.
//
#include <iostream>
#include <cstdio>       // printf
#include <algorithm>    // max、min

using namespace std;

struct Point {
    double x,y;
};

struct Rect {
    Point lt;
    Point rd;
};

Rect r1,r2;

double Max(double a, double b)
{
    return a > b ? a : b;
}

double Min(double a, double b)
{
    return a < b ? a : b;
}

int main ()
{
    while (cin>>r1.lt.x>>r1.lt.y>>r1.rd.x>>r1.rd.y>>r2.lt.x>>r2.lt.y>>r2.rd.x>>r2.rd.y) {

        double maxx = max(r1.lt.x,r2.lt.x);
        double minx = min(r1.rd.x,r2.rd.x);

        double maxy = max(r1.lt.y,r2.lt.y);
        double miny = min(r1.rd.y,r2.rd.y);
        double ans = (minx - maxx) * (maxy - miny);
        printf("%.2lf",ans);
    }

    return 0;
}