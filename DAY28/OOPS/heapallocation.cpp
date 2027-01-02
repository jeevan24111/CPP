#include<iostream>
using namespace std;


class Car{
    public:
    string color;
    string brand;
    int model;
    double price;

    Car(string color,string brand,int model,double price){
        this->color=color;
        this->brand=brand;
        this->model=model;
        this->price=price;
    }

};

int main(){
    //creating objects in heap

    Car *c1=new Car("red","ford",1999,232323.23);
    cout<<c1;
    //return the address of c1 object in heap
    
//  *c1.age=20;

    cout<<(c1->brand);
    cout<<endl<<(c1->color);
    cout<<endl<<(c1->model);
    cout<<endl<<(c1->price);

    c1->brand="hello";
    
    cout<<c1->brand<<endl;
    cout<<c1->color<<endl;
    cout<<c1->model<<endl;
    cout<<c1->price<<endl;

}
