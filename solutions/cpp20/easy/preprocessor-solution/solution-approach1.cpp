// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/preprocessor-solution/problem?isFullScreen=true
// Problem     Preprocessor Solution
// Difficulty  Easy
// Subdomain   Other Concepts
// Platform    HackerRank
// Language    cpp20
// Status      Accepted
// Submitted   2026-12-16, 05:39 p.m.
// ──────────────────────────────────────────────────

#include <iostream>
#include<vector>
using namespace std;
int main() {
    int n;cin>>n;int m1=0;int m2=10^8;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    for(int i=0;i<n;i++){
     if(v[i]>m1){
        m1=v[i];}
        else if(v[i]<m2){
            m2=v[i];}
    }
    cout<<"Result = "<<m1-m2;
    return 0;
}
