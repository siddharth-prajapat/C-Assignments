#include<iostream>
using namespace std;
class demo
{
    int rno;
    string name;
    void get (int x , string y)
    {
        rno = x;
        name = y;
    }
public:

    void show()
    {
      get(104,"Pradeep");
      cout << rno << " "<<name<<endl;
    }
};
int main()
{
    demo d,e;
  //  d.get(101,"Pradeep");
    d.show();
   // e.get(102,"Moneyraj");
    //e.show();
}

