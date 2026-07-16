#include<iostream>
#include<string>
using namespace std;
string &changeData(string*);
int main()
{
    string s = "vedanti";
    cout<<"value of s -- "<<s<<"\n\n";
    string *p = &changeData(&s);
    cout<<"value of s -- "<<*p<<"\n\n";
}
string &changeData(string *s)
{
    *s = *s + " kalwar";
    return *s;
}
