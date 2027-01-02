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

    /*DElete element at end*/

    NODE *head=new NODE(10,NULL);
    NODE *n1=new NODE(11,NULL);
    head->next=n1;
    NODE *n2=new NODE(12,NULL);
    n1->next=n2;
    NODE *temp=head;
    while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->next;
    }
 
    //delete at end
    temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }

    delete temp;
    
    temp=head;
    cout<<endl;
     while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->next;
    }


}