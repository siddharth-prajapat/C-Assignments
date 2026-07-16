#include<iostream>
using namespace std;
class Ass2
{
public:
    void GCD()
    {
        cout<<"Greatest Common Divisor..\n\n";
        int n1,n2;
        cout<<"Enter Number 1 -- ";cin>>n1;
        cout<<"Enter Number 2 -- ";cin>>n2;
        int m = (n1 < n2)?n1:n2;
        int gcd=0;
        for(int i = 1 ; i <= m ; i++){
            if(n1%i==0 && n2%i==0)
                gcd=i;

        }
        cout<<"GCD of "<<n1 <<" & "<<n2<<"is--"<<gcd<<"\n\n";

    }

};
int main()
{
    Ass2 a;
    a.GCD();
}
