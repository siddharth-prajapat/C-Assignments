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
    void operator +(demo b)
    {
        int c = a+b.a;
        cout << "sum of a and b--"<<c;
    }
};
int main()
{
    demo a,b,c;
    a.get (10);
    b.get (20);
    a + b;
}
