// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/prettyprint/problem?isFullScreen=true
// Problem     Print Pretty
// Difficulty  Easy
// Subdomain   STL
// Platform    HackerRank
// Language    cpp20
// Status      Accepted
// Submitted   2026-12-16, 05:41 p.m.
// ──────────────────────────────────────────────────

#include <iostream>
#include<iomanip>
using namespace std;
int main() {
  int n;cin>>n;double a,b,c;
  for(int i=1;i<=n;i++){
    cin>>a>>b>>c;
    cout <<showbase
         <<nouppercase
         <<hex
         <<(long long)a<<endl;
    cout << dec
         << showpos
         << fixed
         << setprecision(2)
         << setw(15)
         << setfill('_')
         << b<<endl;
    cout << dec
         << noshowpos
         << scientific 
         << uppercase
         << setprecision(9)
         << c<<endl;
}
    return 0;
}
