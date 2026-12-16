// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/accessing-inherited-functions/problem?isFullScreen=true
// Problem     Accessing Inherited Functions
// Difficulty  Medium
// Subdomain   Inheritance
// Platform    HackerRank
// Language    cpp20
// Status      Accepted
// Submitted   2026-12-16, 05:38 p.m.
// ──────────────────────────────────────────────────

#include <iostream>
using namespace std;
class A
{
    public:
        A(){
            callA = 0;
        }
    private:
        int callA;
        void inc(){
            callA++;
        }

    protected:
        void func(int & a)
        {
            a = a * 2;
            inc();
        }
    public:
        int getA(){
            return callA;
        }
};
class B
{
    public:
        B(){
            callB = 0;
        }
    private:
        int callB;
        void inc(){
            callB++;
        }
    protected:
        void func(int & a)
        {
            a = a * 3;
            inc();
        }
    public:
        int getB(){
            return callB;
        }
};
class C
{
    public:
        C(){
            callC = 0;
        }
    private:
        int callC;
        void inc(){
            callC++;
        }
    protected:
        void func(int & a)
        {
            a = a * 5;
            inc();
        }
    public:
        int getC(){
            return callC;
        }
};
class D:public A,public B,public C
{

    int val;
    public:
        //Initially val is 1
         D()
         {
             val=1;
         }


         //Implement this function
         void update_val(int new_val)
         {

             int a=new_val;
             while ( a %2 == 0)
     {
         a = a/2;
         A::func(val);
     }
     while ( a % 3 == 0)
     {
         a = a/3;
         B::func(val);
     }
     while ( a % 5 == 0)
     {
         a = a/5;
         C::func(val);
     }
         }
         //For Checking Purpose
         void check(int); //Do not delete this line.
};
int main() {
   int n;cin>>n;D d;
   d.update_val(n);
   cout<<"Value = "<<n<<endl;
   cout<<"A's func called "<<d.A::getA()<<" times"<<endl;
   cout<<"B's func called "<<d.B::getB()<<" times"<<endl;
   cout<<"C's func called "<<d.C::getC()<<" times"<<endl;
    return 0;
}
   
