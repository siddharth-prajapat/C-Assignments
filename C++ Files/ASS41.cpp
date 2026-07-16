#include<bits/stdc++.h>
using namespace std;
class Base
{
public :
    int id ;
    string name;
    void get (int x,string y)
    {
    id = x;
    name = y;
    }
};
class Derived : public Base
{
public:
    void show ()
    {
        cout<<"id is --"<<id<<"\n\n";
        cout<<"name is --"<<name<<"\n\n";

    }
};
int main()
{
    Derived d;
    d.get(101,"pradeep singh");
    d.show();
}
