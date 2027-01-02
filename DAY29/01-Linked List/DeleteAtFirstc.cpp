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

    /*DElete element at first*/

    NODE *head=new NODE(12,NULL);
    NODE *n1=new NODE(13,NULL);
    head->next=n1;
    NODE *n2=new NODE(16,NULL);
    n1->next=n2;

    NODE *temp=head;
    while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->next;
    }

    temp=head;
    head=head->next;
    delete temp;

    temp=head;
    cout<<endl;
     while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->next;
    }


}