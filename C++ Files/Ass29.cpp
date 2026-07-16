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
    friend demo operator >(demo,demo);
};
demo operator > (demo x, demo y)
{
    demo z;
    if (x.a > y.a)
        z.a = x.a;
    else
        z.a = y.a;
    return z;
}
int main()
{
    demo a,b,c,d;
    a.get (10);
    b.get (20);
    c.get (30);
    d = a > b > c;
    d.show();
}

