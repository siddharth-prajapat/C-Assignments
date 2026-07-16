#include<bits/stdc++.h>
using namespace std;
class demo
{
public:
    int a;
    void get(int x)
    {
        a=x;
    }
    void show()
    {
        cout<<"value of A --"<<a<<endl;
    }
    friend demo operator ++(demo);
};
demo operator ++(demo x)
{
    x.a++;
    return x;
}
int main()
{
    demo d;
    d.get(10);
    d.show();
    ++d;
    d.show();
}

