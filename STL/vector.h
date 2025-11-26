//
// Created by wsk on 25-7-17.
//

#ifndef VECTOR_H
#define VECTOR_H
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

inline void testvector()
{
    vector<int> vec(2,9);
    auto it1 = vec.begin();
    while (it1 != vec.end())
    {
        cout <<*it1<<" " ;
        ++it1;
    }
    cout << endl;
    cout << "size=" << vec.size() << endl;
    cout << "capacity=" << vec.capacity() << endl;
    vec.push_back(1);
    vec.push_back(2);
    vec.push_back(3);
    vec.push_back(4);
    vec.push_back(5);
    cout << "size=" << vec.size() << endl;
    cout << "capacity=" << vec.capacity() << endl;
    vec.pop_back();
    vec.pop_back();// 9 9 1 2 3
    const auto it2 = find(vec.cbegin(), vec.cend(), 1);
    if (*it2)
    {
        vec.erase(it2);// 9 9 2 3
        // cout << *it2 << endl;// 2
    }
    auto it3 = vec.begin();
    while (it3 != vec.end())
    {
        cout <<*it3<<" " ;
        ++it3;
    }
    cout << endl;

    const auto it4 = find(vec.cbegin(), vec.cend(), 2);
    if (*it4)
    {
        vec.insert(it4, 3,7);// 9 9 7 7 7 2 3
    }
    for(int i= 0;i<vec.size();i++)
    {
        cout <<vec[i]<<" " ;
    }
    cout << endl;
    // reverse(vec.begin(), vec.end());// 反转
    sort(vec.begin(), vec.end(),greater_equal<int>());// 排序

    for(int i= 0;i<vec.size();i++)
    {
        cout <<vec[i]<<" " ;
    }
    cout << endl;
    vec.erase(vec.begin()+5);
    cout << vec[5]<<endl;
    vec.clear();
    cout << "size=" << vec.size() << endl;
    cout << "capacity=" << vec.capacity() << endl;


}



#endif //VECTOR_H
