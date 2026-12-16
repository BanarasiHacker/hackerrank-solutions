// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/cpp-exception-handling/problem?isFullScreen=true
// Problem     Cpp exception handling
// Difficulty  Medium
// Subdomain   Debugging
// Platform    HackerRank
// Language    cpp20
// Status      Accepted
// Submitted   2026-12-16, 05:39 p.m.
// ──────────────────────────────────────────────────

#include <iostream>
#include <stdexcept>
#include<exception>
using namespace std;

int largest_proper_divisor(int n) {
    if (n == 0) {
        throw invalid_argument("largest proper divisor is not defined for n=0");
    }
    else if (n == 1) {
        throw invalid_argument("largest proper divisor is not defined for n=1");
    }
    else{
    for (int i = n/2; i >= 1; --i) {
        if (n % i == 0) {
            return i;
        }}
    } return 0;
}

void process_input(int n) {
    int d = largest_proper_divisor(n);
    cout << "result=" << d << endl;
    cout<< "returning control flow to caller";
}


int main() {
    int n;
    cin >> n;
   try{ process_input(n);}
   catch (invalid_argument& e){
    cout<<"largest proper divisor is not defined for n="<<n<<endl;
   cout<< "returning control flow to caller";}
    return 0;
}
