//
// Created by wsk on 25-7-18.
//

#ifndef STACK_H
#define STACK_H
#include <iostream>
#include <stack>
using namespace std;

inline void teststack()
{
    stack<int> mystack;
    mystack.push(1);
    mystack.push(2);
    mystack.push(3);

    for (int i=0;i<3;i++)
    {
        int temp = mystack.top();
        cout << temp << endl;
        mystack.pop();
    }
    cout << mystack.size() << endl;

}


#endif //STACK_H
