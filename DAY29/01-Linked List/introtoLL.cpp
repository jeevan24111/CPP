#include<iostream>
using namespace std;
int main{
    /* Linked List is data structure which stores data and pointer to next node(Object) which is of same type*/
    Node n1=new Node(12,null);

}
class Node{
    int data;
    Node *next;

    Node(int data,Node n1){
        this.data=data;
        this.next=n1;
    }
}