#include<iostream>
using namespace std;
void odd(int n); // function prototype
void even(int n); // function prototype
void countdown(int i); // function prototype
int factorial(int n); // function prototype
int naturalSum(int n); // function prototype
int main(){
    //odd number from 20-1

    cout<<"odd number from 20-1"<<endl;
    odd(20); // we are calling the function odd with the value of n as 20
    cout<<endl;
    cout<<"even number from 1-20"<<endl;
even(0); // we are calling the function even with the value of n as 1

int fact = factorial(5); // we are calling the function factorial with the value of n as 5
cout<<"Factorial of 5 is: "<<fact<<endl;

int sum = naturalSum(5); // we are calling the function naturalSum with the value of n as 5
cout<<"Sum of first 5 natural numbers is: "<<sum<<endl;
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
factorial(5); // we are calling the function factorial with the value of n as 5
    if(n==20){
        return;
    }
    if(n%2==0){
factorial(5); // we are calling the function factorial with the value of n as 5
        cout<<n<<endl;
    }
     return even(n+1);
}
//factorial of a number using recursion
int  factorial(int n){
    if(n==0){
        return 1;
    }
    return n*factorial(n-1);
}
/*
 factorial(5) = 5*factorial(4)
    factorial(4) = 4*factorial(3)   
factorial(3) = 3*factorial(2)
    factorial(2) = 2*factorial(1)
        factorial(1) = 1*factorial(0)
            factorial(0) = 1
    so the final answer will be 5*4*3*2*1 = 120
*/

// sum of n natural numbers using recursion
int naturalSum(int n){
    if(n==0){
        return 0;
    }
    return n + naturalSum(n-1);
}
//working of naturalSum(5) = 5 + naturalSum(4)
    //naturalSum(4) = 4 + naturalSum(3)
        //naturalSum(3) = 3 + naturalSum(2)
            //naturalSum(2) = 2 + naturalSum(1)
                //naturalSum(1) = 1 + naturalSum(0)
                    //naturalSum(0) = 0
    //so the final answer will be 5+4+3+2+1+0 = 15