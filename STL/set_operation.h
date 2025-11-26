//
// Created by wsk on 25-10-24.
//

#ifndef SET_OPERATION_H
#define SET_OPERATION_H
#include <iostream>
#include <iterator>
#include <set>
using namespace std;

inline void test_set_operation()
{
    int a1[6] = {1,3,5,7,9,11};
    int a2[7] = {1,1,2,3,5,8,13};
    multiset<int> s1(a1,a1+6);
    multiset<int> s2(a2,a2+7);
    auto it1 = s1.begin();
    cout << "s1: ";
    while (it1 != s1.end())
    {
        cout << *it1 << " " ;
        ++it1;
    }
    cout << endl;
    auto it2 = s2.begin();
    cout << "s2: ";
    while (it2 != s2.end())
    {
        cout << *it2 << " " ;
        ++it2;
    }
    cout << endl;

    auto first1 = s1.begin();
    auto last1 = s1.end();
    auto first2 = s2.begin();
    auto last2 = s2.end();

    // 1.并集
    cout << "s1 ∪ S2: ";
    set_union(first1, last1, first2, last2, ostream_iterator<int>(cout, " "));
    cout << endl;

    // 2.交集
    cout << "s1 ∩ S2: ";
    set_intersection(first1, last1, first2, last2, ostream_iterator<int>(cout, " "));
    cout << endl;

    // 3.差集
    cout << "s1 - S2: ";
    set_difference(first1, last1, first2, last2, ostream_iterator<int>(cout, " "));
    cout << endl;

    cout << "s2 - S1: ";
    set_difference(first2, last2, first1, last1, ostream_iterator<int>(cout, " "));
    cout << endl;

    // 4.对称差集s1 ⊕ S2 = (s1 - S2) ∪ (s2 - S1)
    cout << "s1 ⊕ S2: ";
    set_symmetric_difference(first1, last1, first2, last2, ostream_iterator<int>(cout, " "));
    cout << endl;

}

#endif //SET_OPERATION_H
