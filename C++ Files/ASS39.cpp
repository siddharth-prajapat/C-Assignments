#include<iostream>
using namespace std;
int main()
{
    int i, j, k, n = 5;
    for (i = 1; i <= n; i++){
         for (j = n-1; j >= i; j--){
            cout<<"x ";
         }
         cout<<"\n";
    }
}


