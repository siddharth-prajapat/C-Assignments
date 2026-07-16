#include<iostream>
#include<string>
#include<algorithm>
#include<sstream>
using namespace std;
class ass7
{
  public:
      string s;
      void get(string x)
      {
          s = x;
          cout<<"String is -- "<<s;
      }
      void reverseStringOnPositionWithFun()
      {
          string s1="", out = "";
          cout<<"\n\n Show Data in Reverse on Position -- \n\n";
          stringstream x(s);
          while (x >> s1){
            reverse(s1.begin(),s1.end());
            out = out + s1 + " ";
          }
          cout<<"\n\n After Reverse Operation -- \n\n";
          cout<<out<<"\n\n";
      }
      void reverseStringOnPositionWithoutFun()
      {
          string s1="",s2="", out = "";
          cout<<"\n\n Show Data on Reverse on Postion Without Fun\n\n";
          stringstream x(s);
          while( x >> s1){
            for(int i = 0 ; i < s1.length() ; i++){
                s2 = s1[i] + s2;
            }
            out = out + s2 + " ";
            s2="";
          }
          cout<<"\n\n After reverse operation -- \n\n";
          cout<<out<<"\n\n";
      }
      void reverseStringOnPositionWithFunPure()
      {
          string s1="",s2="", out="";
          cout<<"\n\n Show Data in reverse on position without using fun pure--\n\n";
          for(int i = 0 ; i < s.length() ; i++){
            if( s[i]!= ' '){
                s1 = s[i] + s1;
                if( i == s.length()-1){
                    out = out + s1;
                }

            }else{
            out = out + s1 + " ";
            s1 = "";
            }
          }
          cout<<"\n\n After reverse Operation -- \n\n";
          cout<<out<<"\n\n";

      }

};
int main()
{
    ass7 d;
    d.get("Hello my name is sakshi");
    d.reverseStringOnPositionWithFun();
    d.reverseStringOnPositionWithoutFun();
    d.reverseStringOnPositionWithFunPure();
}

