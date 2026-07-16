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
};
int main()
{
    int a = 101;
    string b = "Pradeep";
    demo d;
    d.getdata(a,b);
    d.show();
}
