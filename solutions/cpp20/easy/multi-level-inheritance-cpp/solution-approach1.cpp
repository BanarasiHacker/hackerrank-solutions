// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/multi-level-inheritance-cpp/problem?isFullScreen=true
// Problem     Multi Level Inheritance 
// Difficulty  Easy
// Subdomain   Inheritance
// Platform    HackerRank
// Language    cpp20
// Status      Accepted
// Submitted   2026-12-16, 05:41 p.m.
// ──────────────────────────────────────────────────

#include <iostream>
using namespace std;
class A{
    public:
    void triangle(){
        cout<<"I am a triangle"<<endl;
    }
};
class B :public A{
    public:
    void isosceles(){
        cout<<"I am an isosceles triangle"<<endl;
    }
};
class C :public B{
    public:
    void equilateral(){
        cout<<"I am an equilateral triangle"<<endl;
    }
};
int main() {
C a;
a.equilateral();a.isosceles();a.triangle();  
    return 0;
}
