//
// Created by wsk on 25-7-18.
//

#ifndef DEQUE_H
#define DEQUE_H
#include <iostream>
#include <deque>
#include <algorithm>
using namespace std;

inline void testdeque()
{
    deque<int> mydeque(10,9);
    for (int i=0;i<mydeque.size();i++)
    {
        cout << mydeque[i] << " ";
    }
    cout << endl;
    cout << mydeque.size() << endl;
    mydeque.push_back(6);
    mydeque.push_front(7);
    for (int i=0;i<mydeque.size();i++)
    {
        cout << mydeque[i] << " ";
    }
    cout << endl;
    auto it = find(mydeque.begin(),mydeque.end(),7);
    if (*it)
    {
        mydeque.erase(it);//擦除 9 9 9 9 9 9 9 9 9 9 6
        // mydeque.erase(it,it+4);//擦除一个区间左闭右开 9 9 9 9 9 9 9 6
    }

    auto it2 = find(mydeque.begin(),mydeque.end(),6);
    if (*it2)
    {
        mydeque.insert(it2,66);// 9 9 9 9 9 9 9 9 9 9 66 6
    }

    for (int i=0;i<mydeque.size();i++)
    {
        cout << mydeque[i] << " ";
    }
    cout << endl;
    // mydeque.pop_back();
    mydeque.pop_front();
    for (int i=0;i<mydeque.size();i++)
    {
        cout << mydeque[i] << " ";
    }
    cout << endl;

    int temp = mydeque.front();
    cout << temp << endl;
    cout << mydeque.back() << endl;

    mydeque.clear();
    cout << mydeque.size() << endl;

}

#endif //DEQUE_H
