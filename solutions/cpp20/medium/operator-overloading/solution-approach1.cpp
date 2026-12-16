// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/operator-overloading/problem?isFullScreen=true
// Problem     Operator Overloading
// Difficulty  Medium
// Subdomain   Other Concepts
// Platform    HackerRank
// Language    cpp20
// Status      Accepted
// Submitted   2026-12-16, 05:38 p.m.
// ──────────────────────────────────────────────────

#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;cin>>n;
    int a,b;vector<vector<int>> v;
    vector<vector<int>> t;
    for(int i=1;i<=n;i++){
       cin>>a>>b; 
       for(int i = 1; i <= a; i++)
{
    vector<int> row1;

    for(int j = 1; j <=b; j++)
    {
        int x;
        cin >> x;
        row1.push_back(x);
    }

    v.push_back(row1);
}
 for(int i = 1; i <= a; i++)
{
    vector<int> row2;

    for(int j = 1; j <=b; j++)
    {
        int x;
        cin >> x;
        row2.push_back(x);
    }

    t.push_back(row2);
} 
        
        for(int i=0;i<v.size();i++){
            for(int j=0;j<v[0].size();j++){
                int sum= v[i][j]+t[i][j];
                cout<<sum<<" ";
            }
            cout<<endl; 
    }v.clear();t.clear();} return 0;
       }

