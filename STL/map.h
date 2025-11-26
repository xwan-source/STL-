//
// Created by wsk on 25-7-24.
//

#ifndef MAP_H
#define MAP_H
#include <iostream>
#include <string>
#include <map>
using namespace std;

struct myCompare
{
    bool operator()(const string& lsh, const string& rsh) const
    {
        return lsh > rsh;// 自定义排序方法，按键值降序排序
    }
};

inline void testmap()
{
    map<string,int> mymap;
    map<string,int,myCompare> mymap2;
    multimap<string,int,myCompare> mymap3;// 多键map
    // mymap3.insert(pair<string,int>("a",1));
    // mymap3.insert(pair<string,int>(string("a"),1));
    // cout << mymap3.size() << endl;
    // string str = "hello";
    mymap["Tom"] = 1;
    mymap["Jack"] = 2;
    mymap["Bob"] = 3;
    mymap["Rose"] = 4;
    mymap2["Tom"] = 1;
    mymap2["Jack"] = 2;
    mymap2["Bob"] = 3;
    mymap2["Rose"] = 4;
    pair<string,int> value("David",5);
    mymap.insert(value);// 插入
    mymap2.insert(value);
    int number = mymap["Bob"];
    cout << number << endl;

    // mymap.erase("Tom");// 删除

    cout << mymap.size() << endl;

    auto it2 = mymap.find("Tom");// 查找
    if (it2 != mymap.end())
    {
        mymap2.erase(it2);
        cout << "Tom is found!" << endl;
    }else
    {
        cout << "Tom is not found!" << endl;
    }

    // it2->second = 6;// 修改实值

    auto it = mymap.begin();
    while(it != mymap.end())
    {
        cout<<it->first<<" "<<it->second <<endl;// 默认按照键值排序
        ++it;
    }
    cout<<endl;

    cout << "降序排序后：" << endl;
    auto it3 = mymap2.begin();
    while(it3 != mymap2.end())
    {
        cout<<it3->first<<" "<<it3->second <<endl;// 默认按照键值排序
        ++it3;
    }
    cout<<endl;

}

#endif //MAP_H
