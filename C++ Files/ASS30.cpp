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
    demo smile()
    {
        demo y;
        y.id = id;
        y.name = name;
        return y;
    }
};
int main()
{
    int a = 101;
    string b = "Pradeep";
    demo d, e;
    d.getdata(a,b);
    d.show();
    e = d.smile();
    e.show();
}


