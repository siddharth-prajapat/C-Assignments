#include<iostream>//Question 16//
#include<conio.h>
using namespace std;
class Ass4
{
public:
    int N, i, sum;
    void get()
    {
        cout<<"Input the Value for Nth term--";
        cin>>N;
        sum = 0;
    }
    void series1()
    {
        cout<<"\n Series 1 is --\n\n";
        for (i= 1; i<=N; i++){
            cout<<i<<"*"<<i<<"="<<(i*i)<<endl;
            sum = sum + (i*i);
        }
        cout<<"\n\n Sum of Above Series--"<<sum<<"\n\n";
    }
    void series2()
    {
        int s = 0,j;
        cout<<"\nSeries 2 is --\n\n";
        for (i = 1; i <= N; i++){
            for (j=1, s=0; j <= i; j++){
                cout<<j<<"+";
                s = s + j;
            }
            cout<<"\b\b="<<s<<"\n";
            sum = sum + s;
        }
        cout<<"\n\nSum of Above Series--"<<sum<<"\n\n";
    }

};
int main()
{
    system("cls");
    Ass4 S1,S2;
    cout <<"Program for Series Printing --\n\n";
    cout <<"1.Series 1\t 2.Series 2\t 3.exit\n";
    char c = getch();
    if (c == '1'){
        S1.get();
        S1.series1();
    }
    else if (c == '2'){
        S2.get();
        S2.series2();
    }
    else if (c=='3'){
        exit (0);
    }
    cout <<"\n\n Do You Continue .. Press 1 else any key..\n\n";
    c = getch();
    if (c=='1'){
        main();
    }
}

