#include <iostream>
#include <vector>
#include <list>
#include <deque>

#include "STL/hashtable.h"
#include "reference.h"
#include "STL/deque.h"
#include "STL/heap.h"
#include "STL/list.h"
#include "STL/map.h"
#include "STL/priority_queue.h"
#include "STL/queue.h"
#include "STL/set.h"
#include "STL/set_operation.h"
#include "STL/slist.h"
#include "STL/stack.h"
#include "STL/vector.h"

using namespace std;

int main()
{
    // const int count =6;
    // int arr[count] = {0,2,4,6,8,10};
    // vector<int> ivec(arr,arr+count);
    // list<int> mylist(arr,arr+count);
    // deque<int> mydeque(arr,arr+count);
    //
    // auto it1 = mydeque.begin();
    // while (it1 != mydeque.end() && *it1 != 11)
    // {
    //     ++it1;
    // }
    // if (it1 != mydeque.end())
    // {
    //     cout << "11 is found!"<<endl;
    // }else
    // {
    //     cout << "11 is not found!"<<endl;
    // }
    // testvector();
    // testlist();
    // testdeque();
    // teststack();
    // testqueue();
    // testhead();
    // testpriority_queue();
    // testslist();
    // testset();
    // test_set_operation();
    // testmap();
    // testreference();
    testhashtable();
}
