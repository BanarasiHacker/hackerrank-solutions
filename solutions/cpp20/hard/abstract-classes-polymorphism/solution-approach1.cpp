// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/abstract-classes-polymorphism/problem?isFullScreen=true
// Problem     Abstract Classes - Polymorphism
// Difficulty  Hard
// Subdomain   Classes
// Platform    HackerRank
// Language    cpp20
// Status      Accepted
// Submitted   2026-12-16, 05:34 p.m.
// ──────────────────────────────────────────────────

#include <iostream>
#include <list>
#include <unordered_map>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, capacity;
    cin >> n >> capacity;

    list<pair<int,int>> cacheList; // front = most recently used, back = least recently used
    unordered_map<int, list<pair<int,int>>::iterator> mp; // key -> iterator in cacheList

    for (int i = 0; i < n; i++) {
        string cmd;
        cin >> cmd;

        if (cmd == "get") {
            int key;
            cin >> key;
            if (mp.find(key) == mp.end()) {
                cout << -1 << "\n";
            } else {
                auto it = mp[key];
                int value = it->second;
                cout << value << "\n";
                cacheList.erase(it);
                cacheList.push_front({key, value});
                mp[key] = cacheList.begin();
            }
        } else { // "set"
            int key, value;
            cin >> key >> value;

            if (mp.find(key) != mp.end()) {
                cacheList.erase(mp[key]);
                cacheList.push_front({key, value});
                mp[key] = cacheList.begin();
            } else {
                if ((int)cacheList.size() == capacity) {
                    int lruKey = cacheList.back().first;
                    cacheList.pop_back();
                    mp.erase(lruKey);
                }
                cacheList.push_front({key, value});
                mp[key] = cacheList.begin();
            }
        }
    }

    return 0;
}
