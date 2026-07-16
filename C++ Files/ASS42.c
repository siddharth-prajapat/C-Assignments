#include<iostream>
using namespace std;
class demoss
{
public:
    int *arr;
    int i,j,t,n;
    demoss(int t[],int s)
    {
        arr=t;
        n=s;
    }
    void selectionsorting()
    {
        for(i=0;i<n;i++){
            for(j=i+1;j<n;j++){
                if(arr[i]>arr[j]){
                    t=arr[i];
                    arr[i]=arr[j];
                    arr[j]=t;

                }
            }
        }
        cout<<"\n\nAfter Sorting -- \n\n";
    }
};
int main()
{

}
