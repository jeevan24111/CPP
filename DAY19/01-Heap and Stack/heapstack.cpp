#include<iostream>
using namespace std;

int main(){
    //what are heap and stack in cpp and role in pointers

    /*pointer are used to reduce the overload of copying of data instead large data is pointed 
    
    */

    /*memory is divided into heap and stack concepts
       in heap ->data is which changes is stored ->non primitive ->vector array
       in stack ->data is stored which is fixed->primitive ->int,float


       stack has limited size and heap has more size than stack
       these are virtual concepts but we assume it.


    */

    int a=12;
    int *p=&a;
    // cout<<a<<"\n";
    // cout<<&a<<"\n";
    // cout<<p<<"\n";
    // cout<<&p<<"\n";
    // cout<<*p<<"\n";


    /*while giving array size we do not accept user inout for array size
      we can accept it but there are some limitations to it and it is not recommended to use this
    */
    int n;
    cin>>n;
    int arr[n];

    
    /*
    this is not recommended coz arr[n] is stored in stack and as you know stack is limited in size 
    what if user enter more than that ,then application gets crashed 
    for this reason we cannot use this method
    and also we cannot give direct size while declaring array

     //* int array[100];
     there is also a problem here ,what if enter more size than stack limit

     //*! int a1[1000000];
    */

    

}