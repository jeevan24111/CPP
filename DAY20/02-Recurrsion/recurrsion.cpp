#include<iostream>
using namespace std;
int main(){

    /* Recursion is a programming technique where a function calls itself 
      eg->student go to clg,he studies there,go home and then he goes to clg again and again until he completes his graduation and then he stops going to clg

      same way we can write a function which calls itself again and again until a certain condition is met
    
      as we see thar instagram feature of birthday reminder is a recursive function which calls itself again and again until the birthday of the user is met and then it stops calling itself
    */

    /*before  recurrsion how we can achieve that->using for loops*/
    for(int i=30;i>=0;i--){
        if(i==0){
            cout<<"Happy Birthday"<<endl;
        }else{
            cout<<i<<" seconds remaining for birthday"<<endl;
        }
    }

    /*after recurrsion how we can achieve that->using recurrsion*/
    

    void countdown(int i){
        if(i==0){
            cout<<"Happy Birthday"<<endl;
            return ;
        }
        cout<<i<<" seconds remaining for birthday"<<endl;
        countdown(i-1);
        
    }
countdown(30); // we are calling the function countdown with the value of i as 30

}
