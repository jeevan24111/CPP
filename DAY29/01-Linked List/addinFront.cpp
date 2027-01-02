#include<iostream>
using namespace std;

class NODE{
    public:
    int data;
    NODE *next;

    NODE(int data,NODE *n){
        this->data=data;
        this->next=n;
    }
};
int main(){

    /*add element at front*/
    NODE *head=new NODE(20,NULL);
    // NODE *temp=head;
    NODE *n2=new NODE(32,NULL);
    head->next=n2;
    NODE *n3=new NODE(44,NULL);
    n2->next=n3;

    NODE *temp=head;
    while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->next;
    }
    cout<<endl<<head->data;
    
    //add at front

    NODE *n4=new NODE(1,NULL);
    n4->next=head;
    head=n4;

    temp=head;
    while(temp!=NULL){
        cout<<endl<<temp->data<<endl;
        temp=temp->next;
    }
    cout<<endl<<head->data;
}