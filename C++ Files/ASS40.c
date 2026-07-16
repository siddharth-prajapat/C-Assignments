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
    void show()
    {
        cout<<"\n\nArray Elements are -- \n\n";
        for(i=0;i<n;i++){
            cout<<arr[i]<<"  ";
        }
    }
};
int main()
{
    int n=6;
    int arr[]={4,7,9,2,1,3};
    demoss s(arr,n);
    s,show();
    s.selectionsorting();
    s.show();

}
