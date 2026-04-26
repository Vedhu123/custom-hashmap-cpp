#ifndef HASHMAP_H
#define HASHMAP_H

#include <bits/stdc++.h>
using namespace std;

class MyHashMap {
    static const int SIZE = 1000;
    vector<list<pair<int,int>>> table;

public:
    MyHashMap();
    void put(int key, int value);
    int get(int key);
    void removeKey(int key);
};

#endif