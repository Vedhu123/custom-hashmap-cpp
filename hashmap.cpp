#include "hashmap.h"

MyHashMap::MyHashMap() {
    table.resize(SIZE);
}

int hashFunction(int key) {
    return key % 1000;
}

void MyHashMap::put(int key, int value) {
    int idx = hashFunction(key);

    for (auto &p : table[idx]) {
        if (p.first == key) {
            p.second = value;
            return;
        }
    }

    table[idx].push_back({key, value});
}

int MyHashMap::get(int key) {
    int idx = hashFunction(key);

    for (auto &p : table[idx]) {
        if (p.first == key) {
            return p.second;
        }
    }
    return -1;
}

void MyHashMap::removeKey(int key) {
    int idx = hashFunction(key);

    for (auto it = table[idx].begin(); it != table[idx].end(); it++) {
        if (it->first == key) {
            table[idx].erase(it);
            return;
        }
    }
}