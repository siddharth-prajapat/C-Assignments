#include<iostream>
#include<conio.h>
using namespace std;
class  Queue{
public:
    int QUEUE[10];

};
class QueueOperation : public Queue
{
    public:
    int Front,rear,maxsize;
    QueueOperation(){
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
        QUEUE[rear]=data;
        ps=1;
    }
    else if(rear==maxsize-1&&Front!=0){
        for(int i =Front;i<=rear;i++){
            QUEUE[i-1] = QUEUE[i];

        }
        Front=Front-1;
        QUEUE[rear]=data;
        ps=1;

    }
    else{
        rear=rear+1;
        QUEUE[rear]=data;
        ps=1;

    }
    if(ps==1){
        cout<<"\n\nData Successfully inserted..\n\n";
    }
    }
    int pop()
    {
        system ("cls");
        cout<<"Pop from Queue module..\n\n";
        if (Front == -1 && rear == -1){
            cout<<"queue is underflow /empty..\n\n";
            return 0;
        }
        if (Front == rear){
            QUEUE [Front] = 0;
            Front = rear = -1;

        }
        else {
            QUEUE[Front]= 0;
            Front = rear + 1;
            cout<<"\n\nData Deleted Successfully..\n\n";
        }
    }
    int peek(){
    if(Front==-1){
        cout<<"\n\nQueue is Empty ..\n\n";
        return 0;
    }
    cout<<"Queue Elements are--\n";
    for(int i=Front;i<=rear;i++){
        cout<<QUEUE[i]<<"->";

    }
    cout<<"\n\n";


    }
    void mainmodul(){
    system("cls");
    cout<<" Queue Operation--\n\n";
    cout<<"1. Push..\n";
    cout<<"2. POP..\n";
    cout<<"3. peek..\n";
    cout<<"4. exit..\n";
    cout<<"Choose Any One OF them..\n";
    char c=getch();
    if(c=='1'){
        push();
    }
    else if(c == '2'){
        system("cls");
        pop();
    }
     else if(c == '3'){
        system("cls");
        peek();

    }
    else if(c=='4'){
        exit(0);
    }
    cout<<"\n\n do You Want to continue.. presh 1 else any key..";
    c=getch();
    if(c=='1'){
        mainmodul();
    }
    }

};
int main()
{
    QueueOperation r;
    r.mainmodul();
    cout<<"Thank You For Using my APP";
}
