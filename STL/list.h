//
// Created by wsk on 25-7-17.
//

#ifndef LIST_H
#define LIST_H
#include <iostream>
#include <list>
#include <algorithm>
using namespace std;

inline void testlist()
{
    vector<int> v1 = {3 ,4 ,5 ,8 ,11};
    list<int> mylist(1,0);
    list<int> mylist2(v1.begin(),v1.end());// 3 4 5 8 11
    // auto it = mylist2.begin();
    // while (it != mylist2.end())
    // {
    //     cout << *it << " ";
    //     ++it;
    // }
    // cout << endl;
    mylist.push_back(1);
    mylist.push_back(2);
    mylist.push_back(3);
    mylist.push_back(4);

    const auto it2 = find(mylist.begin(),mylist.end(),3);
    if (*it2)
    {
        mylist.insert(it2,99);// 0 1 2 99 3 4
    }
    // auto it = mylist.begin();
    // while (it != mylist.end())
    // {
    //     cout << *it << " ";
    //     ++it;
    // }

    auto it3= find(mylist.begin(), mylist.end(), 3);
    if (*it3)
    {
        // mylist.erase(it3);
        cout << *(mylist.erase(it3)) << endl;// 4
    }
    // auto it = mylist.begin();
    // while (it != mylist.end())
    // {
    //     cout << *it << " ";// 0 1 2 99 4
    //     ++it;
    // }

    auto it4 = find(mylist.begin(), mylist.end(), 99);
    if (*it4)
    {
        mylist.splice(it4,mylist2);// 拼接 0 1 2 3 4 5 8 11 99 4
    }

    // mylist.reverse();// 反转 4 99 11 8 5 4 3 2 1 0
    reverse(mylist.begin(),mylist.end());// 反转

    mylist.sort();// 排序 0 1 2 3 4 4 5 8 11 99
    // mylist2.sort();// 不能使用算法头文件里面的sort因为算法头文件里面默认的iterator是随机访问迭代器和链表里面的迭代器不一样

    // mylist.merge(mylist2);// 归并，前提是两个链表要有序 list：0 1 2 99 list2：3 ,4 ,5 ,8 ,11


    // mylist.unique();// 连续的相同元素只保留一个

    // mylist.remove(3);// 删除指定元素

    // mylist.clear();

    auto it = mylist.begin();
    while (it != mylist.end())
    {
        cout << *it << " ";
        ++it;
    }

}

#endif //LIST_H
