#include<iostream>//Question 16//
#include<iomanip>
using namespace std;
class Ass2
{
public:
    void GCD()
    {
        cout<<"Greatest Common Divisor .. \n\n";
        int n1, n2;
        cout<<"Enter Number 1 -- ";cin>>n1;
        cout<<"Enter Number 2 -- ";cin>>n2;
        int m = (n1 < n2)?n1:n2;
        int gcd = 0;
        for ( int i = 1 ; i <= m ; i++){
            if ( n1 % i == 0 && n2 % i ==0)
                gcd = i;
        }
        cout<<"GCD of "<<n1 <<" & "<<n2<<" is --"<<gcd<<"\n\n";
    }
    void CSEvenOdd()
    {
        cout<<"\n\n Count & Sum of Even and Odd Digit..\n\n";
        int num, se, so, ce, co;
        se = so = ce = co = 0;
        cout<<" Enter a Number--";cin>>num;
        cout<<"\n\n Count and Sum of Even and Odd Digit in"<<num<<" are-- \n\n";
        for (; num  > 0; num = num/10){
            if ((num % 10)%2 == 0){
                ce++;
                se = se + (num % 10);
            }
            else {
                co++;
                so = so + (num % 10);
            }
        }
        cout<<" Count of Even Number"<<ce<<"\n";
        cout<<" Sum of Even Number"<<se<<"\n";
        cout<<" Count of Odd Number"<<co<<"\n";
        cout<<" Sum of Even Number"<<so<<"\n";
    }
};
int main()
{
    Ass2 a;
    a.GCD();
    a.CSEvenOdd();
}
