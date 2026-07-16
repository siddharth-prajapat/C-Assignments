#include<iostream>
using namespace std;
class demo
{
public:
    static int a;
    void inc ()
    {
        a++;
    }
    void show()
    {
        cout << "Value of A --"<<a<<endl;
    }
};
int demo::a;
int main()
{
    demo d,e;
    d.inc();
    e.inc();
    d.show();
    e.show();
}
