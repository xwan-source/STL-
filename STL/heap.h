//
// Created by wsk on 25-7-18.
//

#ifndef HEAP_H
#define HEAP_H

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

inline void testhead()
{
    int a[9] = {0,1,2,3,4,8,9,3,5};
    vector<int> vec(a,a+9);
    make_heap(vec.begin(),vec.end());// 生成一个堆 9 5 8 3 4 0 2 3 1
    for (int i =0 ;i<vec.size();i++)
    {
        cout<<vec[i]<<" ";
    }
    cout<<endl;
    vec.push_back(7);
    push_heap(vec.begin(),vec.end());// 往堆里面加入一个元素 9 7 8 3 5 0 2 3 1 4
    for (int i =0 ;i<vec.size();i++)
    {
        cout<<vec[i]<<" ";
    }
    cout<<endl;
    pop_heap(vec.begin(),vec.end());// 从堆里弹出一个元素，假弹出放在vec的末尾，重新维护堆 8 7 4 3 5 0 2 3 1
    cout<<vec.back()<<endl;
    vec.pop_back();// 真正的把堆里的元素弹出
    // cout << vec.size() << endl;

    for (int i =0 ;i<vec.size();i++)
    {
        cout<<vec[i]<<" ";
    }
    cout<<endl;

    sort_heap(vec.begin(),vec.end());// 堆排序 0 1 2 3 3 4 5 7 8
    for (int i =0 ;i<vec.size();i++)
    {
        cout<<vec[i]<<" ";
    }
    cout<<endl;


}

#endif //HEAP_H
