//
// Created by wsk on 25-7-18.
//

#ifndef PRIORITY_QUEUE_H
#define PRIORITY_QUEUE_H
#include <iostream>
#include <queue>
#include <vector>

using namespace std;

//自定义类型
struct People
{
    int age;
    string name;
    // 定义小根堆比较规则（按年龄升序）
    bool operator<(const People& other) const {
        return age > other.age; // 注意：返回true时当前对象优先级更低
    }

};

// 使用模板
// struct mycomp
// {
//     bool operator()(const People& _x, const People& _y) const
//     { return _x.age < _y.age; }
// };



inline void testpriority_queue()
{
    // vector<int> vec = {0,1,2,3,4,8,9,3,5};
    // priority_queue<int> pq(vec.begin(), vec.end());// 9 8 5 4 3 3 2 1 0
    // pq.push(11);
    // for (int i=0;i<pq.size();i++)
    // {
    //     cout << pq.top() << " ";
    // }
    // cout << endl;
    // while (!pq.empty())
    // {
    //     cout << pq.top() << " ";
    //     pq.pop();// 弹出top元素后都要调整堆
    // }
    // cout << endl;
    // cout << pq.size() << endl;

    const People per01 = {15, "jim"};
    const People per02 = {16, "rose"};
    // priority_queue<People,vector<People>,mycomp> pq01;
    priority_queue<People> pq01;
    pq01.push(per01);
    pq01.push(per02);
    const People per03 = {11, "jack"};
    pq01.push(per03);
    for (int i=0;i<pq01.size();i++)
    {
        cout << pq01.top().name<< ":" << pq01.top().age << " ";
    }
    cout << endl;
    while (!pq01.empty())
    {
        cout << pq01.top().name<< ":" << pq01.top().age << " ";
        pq01.pop();// 弹出top元素后都要调整堆
    }
    cout << endl;
    cout << pq01.size() << endl;
}


#endif //PRIORITY_QUEUE_H
