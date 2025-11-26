//
// Created by wsk on 25-7-24.
//

#ifndef SET_H
#define SET_H
#include <iostream>
#include <set>
using namespace std;

struct CustomCompare
{
    bool operator() (const int lhs, const int rhs) const
    {
        return lhs > rhs;// 左边大于右边，降序排序
    }
};

inline void testset()
{
    int a[5] = {0,1,2,3,4};
    multiset<int,CustomCompare> myset2;// 多键集合
    // myset2.insert(a[0]);
    // myset2.insert(a[0]);
    // myset2.insert(4);
    // auto it4 = myset2.begin();
    // while (it4!=myset2.end())
    // {
    //     cout<<*it4<<" ";
    //     ++it4;
    // }
    // cout<<endl;
    set <int> myset(a,a+5);
    set <int,CustomCompare> myseta(a,a+5);// 自定义比较方法
    auto it3 = myseta.begin();
    while (it3 != myseta.end())
    {
        cout << *it3 << " " ;
        ++it3;
    }
    cout << endl;

    cout << myset.size() << endl;
    cout << "6 count: " << myset.count(6) << endl;// 统计集合元素个数
    myset.insert(3);// 插入，不含重复元素
    cout << myset.size() << endl;
    myset.insert(5);
    cout << myset.size() << endl;
    myset.erase(1);// 删除
    cout << myset.size() << endl;
    auto it = myset.begin();
    while (it != myset.end())
    {
        cout << *it << " " ;
        ++it;
    }
    cout << endl;
    auto it2 = myset.find(4);// 查找
    if (it2 != myset.end())
    {
        cout << "4 is found!" << endl;
    }else
    {
        cout << "4 is not found!" << endl;
    }


}

#endif //SET_H
