#include <bits/stdc++.h>
#include "hashmap.h"
using namespace std;

int main() {
    MyHashMap mp;

    mp.put(1, 10);
    mp.put(2, 20);

    cout << mp.get(1) << endl;

    mp.removeKey(1);

    cout << mp.get(1) << endl;

    return 0;
}