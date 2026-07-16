#include<iostream>
#include"sortheader.h"
using namespace std;
class BinarySearch
{
public:
    int *arr,data;
    int BEG, END, MID,N;
    BinarySearch()
    {
        N = 10;
        BEG = 0;
        END = N;
        int ar[N] = {1,7,8,5,6,4,9,2,10,3};
        ArraySort a;
        arr = a.sortArray(ar, N);
        cout<<"\n\nSorted Array Element are--\n\n";
        for (int i = 0; i < 10; i++){
            cout<<arr[i]<<"  ";
        }
        cout<<"\n\nEnter Element You want to search..\n\n";
        cin>>data;
    }
    void BinarySearchOperation()
    {
        MID = (BEG + END)/2;
        int counter = 0;
        while(true)
        {
            if (arr[MID] == data){
                cout<<"\nData Found..\n";
                counter = 1;
                break;
            }
            if (data > arr[MID]){
                BEG = MID + 1;
            }
            else{
                END = MID - 1;
            }
            MID = (BEG + END)/2;
            if (BEG > END)
                break;
        }
        if (counter == 0){
            cout<<"Data Not Found..\n\n";
        }
    }
};
int main()
{
    BinarySearch b;
    b.BinarySearchOperation();
}

