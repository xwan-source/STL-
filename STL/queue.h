//
// Created by wsk on 25-7-18.
//

#ifndef QUEUE_H
#define QUEUE_H
#include <iostream>
#include <queue>
using namespace std;

inline void testqueue()
{
    queue<int> myqueue;
    queue<int> myqueue2;
    myqueue.push(1);
    myqueue.push(3);
    myqueue.push(5);
    myqueue2.push(2);
    myqueue2.push(4);
    myqueue2.push(6);
    cout<<myqueue.front()<<endl;
    cout<<myqueue.back()<<endl;
    // myqueue.pop();
    cout <<"size = " << myqueue.size() << endl;
    myqueue.swap(myqueue2);// 队列元素互换
    cout<<myqueue.front()<<endl;
    cout<<myqueue.back()<<endl;

}

#endif //QUEUE_H
