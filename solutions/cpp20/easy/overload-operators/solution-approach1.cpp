// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/overload-operators/problem?isFullScreen=true
// Problem     Overload Operators
// Difficulty  Easy
// Subdomain   Other Concepts
// Platform    HackerRank
// Language    cpp20
// Status      Accepted
// Submitted   2026-12-16, 05:41 p.m.
// ──────────────────────────────────────────────────

#include <iostream>
using namespace std;
class complex
{int a,b;
public:
friend complex sum(complex n1,complex n2);
void input(int n1,int n2)
{a=n1;b=n2;}
void print()
{cout<<a<<"+"<<"i"<<b;}};
complex sum(complex n1,complex n2)
{complex n3;
n3.input((n1.a+n2.a),(n1.b+n2.b));
return n3;}
int main() {
complex c1,c2,c3;int p,q;char c;
cin>>p>>c>>c>>q;
c1.input(p,q);
cin>>p>>c>>c>>q;
c2.input(p,q);
c3=sum(c1,c2);c3.print();
    return 0;
}
