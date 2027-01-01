#include<iostream>
using namespace std;
int main(){

    /*traverse linked list*/
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);

    Node* current = head;
    while(current != NULL){
        cout << current->data << " ";
        current = current->next;
    }
    return 0;
}

class Node{
    public:
    int data;
    Node* next;
    Node(int val){
        data = val;
        next = NULL;
    }
};