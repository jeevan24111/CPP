#include<iostream>
using namespace std;
int fibo(int n);
void print(int arr[],int index,int n);
int main(){
   /*
     as we have learnt recurrsion,we need to calculare time and space complexity 

     for printing elements of an array it call the function how much the elements are present inside the array

   
   */
            int arr[]={1,2,4,12,34};
            int n=sizeof(arr)/sizeof(arr[0]);
            cout<<n<<endl;
            int index=0;
            print(arr,index,n);

           cout<< fibo(2);
/*
      print(arr,0,5); 
      print(arr,1,5);
      print(arr,2,5);
      print(arr,3,5);
      print(arr,4,5);
      print(arr,5,5);
      for all operation constant time 1 is required

      time complexity is ->O(n)
      for(printin all elements );
      and space complexity will be->o(n)

      coz the in stack main and print(arrr,0,n) wil=l be there each same function is called for n times
      for space complexity will be o(n)
*/

}

void print(int arr[],int index,int n){
    if(index==n){
        return;
    }
    cout<<arr[index]<<endl;
    print(arr,index+1,n);
}


int fibo(int n){
    if(n<=1){
        return n;
    }

    return fibo(n-1)+fibo(n-2);
}

/*
  what is the time and space complexity for the fibonanci function


  time complexity=total amount of work at each level

        z^0       fib(3)=2
              /       \
         2^1   fib(2)=1      fib(1)=1
            /   \          =1 
      2^2    fib(!)  fib(0)  
          =1        =0

          2&0+2^1+2^2+...=2^n

          time complexity for this is O( 2^n)

          and space complexity is o(n)
          beacuese we have take the longer path of calculation

          in Stack also maximum n time the function is called and replaced by other
*/