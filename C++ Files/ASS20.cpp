#include<bits/stdc++.h>
using namespace std;
class demo
{
public:
    int a,b,c;
    void get(int x)
    {
        a = x;
    }
    void show()
    {
        cout << "Value of A--"<<a<<endl;
    }
    demo operator +(demo b)
    {
        demo x;
        x.a  = a + b.a;
        returnN x;
    }
};
int main()
{
    demo a,b,c,d;
    a.get (10);
    b.get (20);
    c.get (30);
    d = a + b + c;
    d. show();

}

