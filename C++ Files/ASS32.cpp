#include<bits/stdc++.h>
using namespace std;
class BaseN
{
public:
    int id ;
};
class BaseM : public BaseN
{
public:
    string name;
};
class Base1 : public BaseM
{
public :
    void get (int x, string y)
    {
        id = x;
        name = y;
    }
};
class Derived : public Base1
{
public:
    void show()
    {

    }
};
