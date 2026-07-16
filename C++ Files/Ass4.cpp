#include<iostream>//Question 16//
#include<iomanip>
using namespace std;
class Ass3
{
public:
    int n,i,j,c,s,p,pc,tot;
    void get()
    {
        c = n = 6;
        s = p = 1;
        pc = 0;
        tot = ((n*(n+1))/2)*2-1;
    }
    void Pattern()
    {
        for (i = 1; i <= n+n-1; i++){
            cout<<setw(s)<<setfill(' ')<<"";
            for (j = 1; j <= c; j++,pc++){
                (pc < 9 || pc >= (tot-9))?cout<<p<<" ":
                (pc % 2 == 1)?cout<<"0 ":cout<<"9 ";
                p = (pc < 9)?++p : (pc >= (tot - 10))?--p:p;
            }
            cout<<"\n";
            c = (i < n)? --c :++c;
            s = (i < n)? ++s :--s;
        }
    }
};
int main()
{
    Ass3 a;
    a.get();
    a.Pattern();
}
