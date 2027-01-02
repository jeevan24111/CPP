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

    /*add element at end*/
    NODE *head=new NODE(11,NULL);
    NODE *temp=head;
    NODE *n1=new NODE(12,NULL);
    head->next=n1;
      
    while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->next;
    }

    NODE *n2=new NODE(13,NULL);
    //add at end;
    n1->next=n2;
    //coming back to head again
    temp=head;
     while(temp!=NULL){
        cout<<"\n"<<temp->data<<endl;
        temp=temp->next;
    }


    //add at begining
    NODE *n3=new NODE(10,NULL);
    n3->next=head;
    head=n3;
    temp=head;
    cout<<"\n";
     while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->next;
    }

}