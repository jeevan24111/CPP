#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *next;
    
    Node(int data,Node *n){
       this->data=data;
        this->next=n;
    }
};
int main(){
    /* Linked List is data structure which stores data and pointer to next node(Object) which is of same type*/
    Node *n1=new Node(12,NULL);

    //creating a single node
    Node *n2=new Node(23,n1);
    n1->next=n2;

    cout<<n1->data<<endl;
    cout<<n1->next<<endl;
    cout<<endl<<n2<<endl;
    cout<<n2->data<<endl;
    cout<<n2->next;


    Node n3(34,NULL);
    //created in stack
    cout<<endl<<n3.data;
    cout<<endl<<n3.next;

}
