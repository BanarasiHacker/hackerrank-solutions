// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/virtual-functions/problem?isFullScreen=true
// Problem     Virtual Functions
// Difficulty  Medium
// Subdomain   Classes
// Platform    HackerRank
// Language    cpp20
// Status      Accepted
// Submitted   2026-12-16, 05:37 p.m.
// ──────────────────────────────────────────────────

#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Person{
    public:
    string name;int age;
    Person(){
        name="";age=0;
    }
};
class Professor : public Person{
    public: int pub;
    void getdata(){
        cin>>name>>age>>pub;}
        void putdata(){
            cout<<name<<" "<<age<<" "<<pub<<" ";}
};
class Student : public Person{
    public : vector<int> marks;
    void getdata(){
    cin>>name>>age;int n;marks.clear();
    for(int i=0;i<6;i++){
        cin>>n;marks.push_back(n);}}
    void putdata(){
        cout<<name<<" "<<age<<" ";int sum=0;
        for(int i=0;i<6;i++){
           sum=sum+marks[i]; }cout<<sum<<" ";}
};
int main() {
    Professor a;Student b;
    int n,t;cin>>n;int c1=1,c2=1;
    for(int i=1;i<=n;i++){
       cin>>t;
       if(t==1){
        a.getdata();a.putdata();cout<<c1<<endl;c1++;} 
       else if(t==2){
        b.getdata();b.putdata();cout<<c2<<endl;c2++;}}
    return 0;
}
