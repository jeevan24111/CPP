#include<iostream>
using namespace std;
void odd(int n); // function prototype
void even(int n); // function prototype
int main(){
    //odd number from 20-1

    cout<<"odd number from 20-1"<<endl;
    odd(20); // we are calling the function odd with the value of n as 20
    cout<<endl;
    cout<<"even number from 1-20"<<endl;
even(0); // we are calling the function even with the value of n as 1

  
}
void odd(int n){
      if(n==0){
        return;
      }
      if(n%2!=0){
        cout<<n<<endl;
      }
     return  odd(n-1);
}

//even number1-20
void even(int n){
    if(n==20){
        return;
    }
    if(n%2==0){
        cout<<n<<endl;
    }
     return even(n+1);
}