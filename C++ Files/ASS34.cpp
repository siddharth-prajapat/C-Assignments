#include<iostream>
using namespace std;
class demo
{
public:
    int id;
    string name;
    void getdata(int x,string y)
    {
        id = x;
        name = y;
    }
    void show()
    {
        cout << id <<" "<<name<<"\n";
    }
    void smile(demo p)
    {
        id = p.id;
        name = p.name;
    }
};
int main()
{
    int a = 101;
    string b = "Pradeep";
    demo d, e;
    d.getdata(a,b);
    d.show();
    e.smile(d);
    e.show();
}

