//
// Created by 王公子 on 2026/12/27.
//
#include <iostream>
using namespace std;

int* func()
{
    return NULL;
}

int* getArray(int a, int d, int n)
{
    int* ret = new int[n];
    for (int i = 0; i < n; ++i) {
        ret[i] = a + i * d;
    }
    return ret;
}

int main()
{
    int* ans = getArray(5,3,6);
    for (int i = 0; i < 6; ++i) {
        cout << ans[i] << endl;
    }

    return 0;
}