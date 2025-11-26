//
// Created by wsk on 25-7-18.
//

#ifndef SLIST_H
#define SLIST_H
#include <iostream>
#include <forward_list>
#include <algorithm>
using namespace std;

inline void testslist()
{
    forward_list<int> flist;
    flist.push_front(9);// 单向链表标准库只提供了头插法 4 3 2 1 9
    flist.push_front(1);
    flist.push_front(2);
    flist.push_front(3);
    flist.push_front(4);
    auto it = flist.begin();
    while (it != flist.end())
    {
        cout << *it << " ";
        ++it;
    }
    cout << endl;
    // flist.sort();// 排序
    // auto it1 = flist.begin();
    // while (it1 != flist.end())
    // {
    //     cout << *it1 << " ";
    //     ++it1;
    // }
    // cout << endl;
    auto it2 = find(flist.begin(), flist.end(), 2);// 查找
    if (it2!=flist.end())
    {
        flist.insert_after(it2, 14);// 插入 4 3 2 14 1 9
        cout << *it2 << endl;// 2
    }else
    {
        cout << "Not found!" << endl;
    }

    // auto it3 = find(flist.begin(), flist.end(), 3);
    // if (it3!=flist.end())
    // {
    //     flist.erase_after(it3);// 单向链表只能删除指定位置的后一个元素
    //     cout << *it3 <<endl;
    // }

    flist.pop_front();

    int size = 0;
    auto it1 = flist.begin();
    while (it1 != flist.end())
    {
        cout << *it1 << " ";
        ++size;
        ++it1;
    }
    cout << endl;
    cout << size << endl;// 没提供获取size的方法，需要自己统计

    flist.clear();




}

#endif //SLIST_H
