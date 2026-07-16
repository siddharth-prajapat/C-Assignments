#include<iostream>
using namespace std;
class demo
{

public:
    int rno;
    string name;
    void get (int rno , string name)
    {
        this->rno = rno;// this help us to access global variable
        this->name = name;
    }
   void show();
};
 void demo::show()
    {
    cout << rno << " "<<name<<endl;
    }
int main()
{
    demo d,e;
    d.get(101,"Pradeep");
    d.show();
   // e.get(102,"Moneyraj");
    //e.show();
}
