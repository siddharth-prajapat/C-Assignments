#include<iostream>
#include<conio.h>
using namespace std;
class Recursion
{
public:
    int fact(int n)
    {
        if (n == 1)
            return 1;
        else
            return n * fact(n-1);
    }
    int fibo(int n)
    {
        if (n == 0)
            return 0;
        else if (n == 1)
            return 1;
        else
            return fibo(n - 1) + fibo (n - 2);
    }
    void towerOfHanoi(int n, char source, char auxililary,char destination)
    {
        if (n == 1){
            cout<<"Move Dist 1 from " << source << "to" << destination << endl;
            return;
        }
        towerOfHanoi(n - 1, source, destination, auxililary);
        cout<<"Move Disk "<< n << "from " << source << "to" << destination << endl;
        towerOfHanoi(n - 1, auxililary, source, destination);
    }
    void MainModule()
    {
        system("cls");
        cout<<"\tRecursion Operation -- \n\n";
        cout<<"1.Find Factorial .. \n";
        cout<<"2.Find Fibonacci .. \n";
        cout<<"3.Tower Of Hanoi .. \n";
        cout<<"4.Exit .. \n";
        cout<<"Choose Any One Of Them.. \n";
        char c = getch();
        if (c == '1'){
            system("cls");
            cout<<"Find Factorial Module..\n";
            cout<<"Enter Number -- ";
            int n;
            cin>>n;
            cout<<"Factorial Of "<<n<<"is -- ";
            cout<<fact(n)<<"\n\n";
        }
        else if (c == '2'){
            system("cls");
            cout<<"Find Fibonacci Module..\n";
            cout<<"Enter Limit -- ";
            int n;
            cin>>n;
            cout<<"Fibonacci Of "<<n<<"is -- ";
            for (int i = 0; i < n; i++){
            cout<<fibo(i)<<" ";
            }
        }
        else if (c == '3'){
            system("cls");
            cout<<"Tower Of Hanoi Module..\n";
            cout<<"Enter Limit(3-6)-- ";
            int n;
            cin>>n;
            towerOfHanoi(n,'A','B','C');
             }

        else if(c == '4'){
            exit(0);
        }
        cout<<"\n\nDo You Want To Continue.. Press 1 else any Key..";
        c = getch();
        if (c == '1'){
            MainModule();
        }
    }
};
int main()
{
    Recursion r;
    r.MainModule();
    cout<<"Thank You For Using My App..\n\n";
}

