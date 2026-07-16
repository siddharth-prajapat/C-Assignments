#include<iostream>
using namespace std;
class demo
{
public:
    static int a;
    int x;
    static void show()
    {
        a = 100;
        cout << "Value of A --"<<a<<endl;
    }
};
int demo::a;
int main()
{
    demo :: show();
}

