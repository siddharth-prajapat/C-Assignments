#include<iostream>
using namespace std;
class Ass26
{
public:
    int ARR[12];
    int pos,data,i,n;
    Ass26(int x)
    {
        n=x;
        cout<<"\n\n Please Enter Array Elements -- \n\n";
        for(i=0;i<n;i++){
            cout<<"Enter ["<<i+1<<"] -- ";
            cin>>ARR[i];
        }
        show();
        cout<<"\nEnter New Element for Insert -- ";
        cin>>data;
        top:
            cout<<"\nEnter Position Between 0 to "<<n-1<<" -- ";
            cin>>pos;
            if(!(pos >= 0 && pos <= n-1)){
                cout<<"\nEnter Valid Position -- \n\n";
                goto top;
            }
            insertmodule();
    }
    void show()
    {
        cout<<"|n Array Elements Are -- \n\n";
        for(i=0;i<n;i++){
            cout<<ARR[i]<<" ";
        }
    }
    void insertmodule()
    {
        for(i=n;i>pos;i--){
            ARR[i]=ARR[i-1];
        }
        ARR[pos]=data;
        n=n+1;
        cout<<"\n\n After Insertion of New Element -- ";
        show();
    }
};
int main()
{
    int n;
    cout<<"Enter Size of Array (1-10) -- ";cin>>n;
    if(n>=1&& n<=10){
        Ass26 d(n);
    }
    else{
        cout<<"\n\nPlease Enter Valid Size..\n\n";
    }
}
