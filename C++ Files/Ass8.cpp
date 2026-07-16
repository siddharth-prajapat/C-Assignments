#include<bits/stdc++.h>
using namespace std;
class Ass35
{
public:
    int n;
   string s;
   void get ()
   {
       cout<<"Enter string -- ";
       getline(cin,s);
   }
   void show ()

   {
       cout<<"star in front of Alphabets on their Position - \n\n";
       for (int i=0; i<s.length(); i++){
        if (s[i] == ' ')
            continue;
        int p = toupper(s[i])-64;
        cout<<s[i]<<" - "<<setw(p)<<"*"<<endl;
       }
   }
};
int main()
{
    Ass35 d;
    d.get();
    d.show();
}

