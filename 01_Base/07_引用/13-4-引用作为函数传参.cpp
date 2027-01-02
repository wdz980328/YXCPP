//
// Created by 王公子 on 2027/1/2.
//
#include <iostream>
using namespace std;

int countAndSum(int arr[], int size, int target, int& count)
{
    int sum = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] = target) {
            count++;
            sum += arr[i];
        }
    }
    return sum;
}

struct S {

    int a,b,c,d,e,f,g;
};

void printS(S s)
{
    cout << s.a << endl;
    cout << s.b << endl;
    cout << s.c << endl;
    cout << s.d << endl;
    cout << s.e << endl;
    cout << s.f << endl;
    cout << s.g << endl;
}

int main ()
{
    int arr[] = {1,2,3,2,4,5,6,4,3,2};

    int c = 0;
    int sum = countAndSum(arr,10,2,c);
    cout << sum << " " << c << endl;

    S s = {1,2,3,4,5,6,7};
    printS(s);

    return 0;
}