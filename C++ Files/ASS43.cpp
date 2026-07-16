#include<iostream>
#include<conio.h>
using namespace std;
class Stack{
public:
    int ST[10];
};
class Stackoperation: public Stack
{
 public:
    int TOP,MaxSize;
   Stackoperation()
   {
    TOP = -1;
    cout<<"Enter Size Of Stack --";
    cin>>MaxSize;
    }
    int push()
    {
    system("cls");
    cout<<"Push In Stack Module..\n\n";
    int DATA,PS=0;
    cout<<"Enter Element You Want to insert--";
    cin>>DATA;
    if(TOP == MaxSize-1){
        cout<<"Stack is Overflow ..\n\n";
        return 0;
    }
    if (TOP == -1){
        TOP = 0;
        ST[TOP] = DATA;
        PS = 1;
    }
    else{
        TOP = TOP + 1;
        ST[TOP] = DATA;
        PS = 1;
    }
    if (PS == 1)
        cout<<"\n\nData Successfully inserted..\n\n";
    }
         int pop()
    {
        system ("cls");
        cout<<"Pop From Stack module..\n\n";
        if (TOP == -1){
            cout<<"Stack is underflow /empty..\n\n";
            return 0;
        }
        ST[TOP] = 0;
        TOP = TOP - 1;
        cout<<"\n\nData Deleted Successfully ..\n\n";
    }
    int peek(){
    if(TOP==-1){
        cout<<"\n\nStack is Empty ..\n\n";
        return 0;
    }
    cout<<"Stack Elements are--\n";
    for(int i = TOP; i >= 0; i--){
        cout<<ST[i]<<" -> ";

    }
    cout<<"\n\n";
    }
    void MainModule()
    {
         system("cls");
    cout<<"\t Stack Operation--\n\n";
    cout<<"1. Push..\n";
    cout<<"2. POP..\n";
    cout<<"3. peek..\n";
    cout<<"4. exit..\n";
    cout<<"Choose Any One OF them..\n";
    char c = getch();
    if(c == '1'){
        push();
    }
    else if(c == '2'){
        system("cls");
        pop();
    }
     else if(c == '3'){
        system("cls");
        cout<<"Peek/Traversal Module..\n\n";
        peek();

    }
    else if(c == '4'){
        exit(0);
    }
        cout<<"\n\n do You Want to continue.. Press 1 else any key..";
    c=getch();
    if(c == '1'){
        MainModule();
    }
    }

};
int main(){
Stackoperation r;
r.MainModule();
cout<<"Thanks for using my App..";
}
