//
// Created by wsk on 25-9-17.
//

#ifndef HASHTABLE_H
#define HASHTABLE_H
#include <algorithm>
#include <iostream>
#include <unordered_set>
using namespace std;

inline void testhashtable()
{
    unordered_set<int> myset(10);
    myset.insert(3);
    myset.insert(13);
    myset.insert(23);
    myset.insert(389);
    myset.insert(194);
    myset.insert(387);
    auto iter = myset.begin();
    while (iter!=myset.end())
    {
        cout << *iter << endl;
        ++iter;
    }

}

#endif //HASHTABLE_H
