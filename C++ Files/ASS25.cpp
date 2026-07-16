#include<iostream>
#include<conio.h>
using namespace std;
class cQueue{
public:
    int cQUEUE[10];
};
class cQUEUEoperation: public cQueue{


 public:
    int Front,rear,maxsize;
    cQUEUEoperation(){
    Front=rear= -1;
    cout<<"Enter Size Of Queue";
    cin>>maxsize;
    }
     int push(){
    system("cls");
    cout<<"Push In queue Module..\n\n";
    int data,ps=0;
    cout<<"Enter Element You Want to insert--";
    cin>>data;
    if(Front==0&&rear==maxsize-1){
        cout<<"Queue is Overflow..\n\n";
        return 0;
    }
    if(Front ==-1&&rear==-1){
        Front=rear=0;
       cQUEUE[rear]=data;
        ps=1;
    }
      else if(rear==maxsize-1&&Front!=0){
        rear=0;
        cQUEUE[rear]=data;
        ps=1;
        }
        else {
            rear=rear+1;
           cQUEUE[rear]=data;
            ps=1;
        }
        if (ps==1){
            cout<<"\n\nData Successfully Inserted.\n\n";
        }
     }
         int pop()
    {
        system ("cls");
        cout<<"pop from circular queue module..\n\n";
        if (Front == -1 && rear == -1){
            cout<<"queue is underflow /empty..\n\n";
            return 0;
        }
        if (Front == rear){
           cQUEUE [Front] = 0;
            Front = rear = -1;

        }
        else if(Front == maxsize-1){
            cQUEUE[Front]=0;
           Front=Front+1;
        }
        else{
            cQUEUE[Front]=0;
            Front=Front+1;
            cout<<"\n\nData Deleted Successfully..\n\n";

        }
    }
    int peek(){
    if(Front==-1){
        cout<<"\n\nQueue is Empty ..\n\n";
        return 0;
    }
    cout<<"Queue Elements are--\n";
    for(int pos = Front;1;){
        cout<<pos<<" - "<<cQUEUE[pos]<<" -> ";
        if(pos == rear){
            break;
        }
        pos=(pos==maxsize-1&&pos!=rear)?0:++pos;
    }
    cout<<"\n\n";
    }

    void mainmodule()
    {
         system("cls");
    cout<<"\t Queue Operation--\n\n";
    cout<<"1. Push..\n";
    cout<<"2. POP..\n";
    cout<<"3. peek..\n";
    cout<<"4. exit..\n";
    cout<<"Choose Any One OF them..\n";
    char c=getch();
    if(c=='1'){
        push();
    }
    else if(c=='2'){
        system("cls");

        pop();
    }
     else if(c=='3'){
        system("cls");
        cout<<"Peek/Traversal Module..\n\n";
        peek();

    }
    else if(c=='4'){
        exit(0);
    }
        cout<<"\n\n do You Want to continue.. presh 1 else any key..";
    c=getch();
    if(c=='1'){
        mainmodule();
    }
    }

};
int main(){
cQUEUEoperation r;
r.mainmodule();
cout<<"Thank you for using my app..";
}
