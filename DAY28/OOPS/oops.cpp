#include<iostream>
#include<vector>
using namespace std;

class Student{
    public:
        int age;
        string name;
};


class Customer{

    public:
    string name;
    string bank;
    int accnNo;
    double balance;
    
};

class Vectoruse{
    int age;
    string wealth;
};
int main(){
    /*to store multiple data type under a single element which is called class
    which defines the overall structure 
     object:-REal world entity which uses the class
    */

    Student s1;
    //object is created in stack 
    s1.age=20;
    s1.name="arjn";

    // s1->age=12;
    // s1->name="hello";

    cout<<s1.name;
    cout<<endl<<s1.age;

    cout<<endl;
    Customer c1,c2;
    c1.name="jay";
    c1.accnNo=8867;
    c1.balance=0.2;
    c1.bank="SBI";
    cout<<"Customer name :"  <<c1.name<<"\n his bank name is :"<<c1.bank<< "\naccn number is: "<<c1.accnNo<<"\nbalanace is "<<c1.balance;

    Vectoruse v1;
    v1.age=20;
    v1.name="hello";
    cout<<v1.age<<endl<<v1.name;
}