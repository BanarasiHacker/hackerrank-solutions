// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/cpp-variadics/problem?isFullScreen=true
// Problem     C++ Variadics
// Difficulty  Hard
// Subdomain   Other Concepts
// Platform    HackerRank
// Language    cpp20
// Status      Accepted
// Submitted   2026-12-16, 05:35 p.m.
// ──────────────────────────────────────────────────

#include <iostream>
#include<vector>
using namespace std;
int main() {
   int n;cin>>n;int a,b;int c=0;
   while(n--){
    cin>>a>>b;
    for(int i=64*b;i<=64*b+63;i++){
        if(a!=i){c++;}
        else if(a==i){break;}}
        vector<int>v(64,0);v[c]=1;
        for(int x:v)cout<<x;cout<<endl;c=0;} 
    return 0;}
