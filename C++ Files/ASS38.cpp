#include<iostream>
using namespace std;
int main()
{
    int i, j, k, n = 5;
    for (i = 1; i <= n; i++){
         for (j = 1; j <= i; j++){
            cout<<"x ";
         }
         cout<<endl;
         for (k = 1; k <= n+n-i; k++){
            cout<<"  ";
         }
         for (j = 1; j <= i; j++){
            cout <<"x ";
         }
         cout<<endl;
    }
}

