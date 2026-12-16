// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/attending-workshops/problem?isFullScreen=true
// Problem     Attending Workshops
// Difficulty  Medium
// Subdomain   Other Concepts
// Platform    HackerRank
// Language    cpp20
// Status      Accepted
// Submitted   2026-12-16, 05:38 p.m.
// ──────────────────────────────────────────────────

#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int lastEnd = -1;
    int n,t; cin>>n;
    vector<int> v; int c=0;
    vector<pair<int,int>> p;

    for(int i=0;i<(2*n);i++){ cin>>t; v.push_back(t); }
    for(int i=0;i<n;i++){ p.push_back({v[i]+v[i+n], v[i]}); }  // end FIRST, start SECOND

    sort(p.begin(), p.end());   // plain sort, no extra arguments needed

    for (auto it = p.begin(); it != p.end(); it++) {
        int end   = it->first;   // first = end now, since we flipped it
        int start = it->second;  // second = start
        if (start >= lastEnd) {
            c++;
            lastEnd = end;
        }
    }
    cout << c;
    return 0;
}
