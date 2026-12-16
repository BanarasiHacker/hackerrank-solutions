// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/cpp-class-template-specialization/problem?isFullScreen=true
// Problem     C++ Class Template Specialization
// Difficulty  Medium
// Subdomain   Other Concepts
// Platform    HackerRank
// Language    cpp20
// Status      Accepted
// Submitted   2026-12-16, 05:37 p.m.
// ──────────────────────────────────────────────────

#include <iostream>
#include<string>
using namespace std;
template<typename T>
struct Traits;
enum class Fruit { apple, orange, pear };
enum class Color { red, green, orange };
template <>
struct Traits<Fruit> {
    static string name(int index) {
        switch (index) {
            case 0: return "apple";
            case 1: return "orange";
            case 2: return "pear";
            default: return "unknown";
        }
    }
};
template <>
struct Traits<Color> {
    static string name(int index) {
        switch (index) {
            case 0: return "red";
            case 1: return "green";
            case 2: return "orange";
            default: return "unknown";
        }
    }
};
int main() {
  int n;cin>>n;int a,b;
  while(n--){
    cin>>a>>b;
    cout<<Traits<Color>::name(a)<<" ";
    cout<<Traits<Fruit>::name(b)<<endl;
  }
    return 0;
}
