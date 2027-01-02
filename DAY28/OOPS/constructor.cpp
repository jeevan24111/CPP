#include<iostream>
using namespace std;

class Student{
    public:
    int age;
    string name;
    int rollNo;

    Student(int age,string name,int rollNo){
        this->age=age;
        this->name=name;
        this->rollNo=rollNo;
    }
};

int main(){
    Student s1(20,"ajr",12);
    //object is created in stack 
    cout<<s1.rollNo;
    cout<<endl<<s1.age<<endl;
    cout<<s1.name;  
}