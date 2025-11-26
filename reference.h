//
// Created by wsk on 25-7-25.
//

#ifndef REFERENCE_H
#define REFERENCE_H
#include<iostream>
using namespace std;

inline void testreference()
{
    int a = 5;
    int &b = a;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

}

#endif //REFERENCE_H
