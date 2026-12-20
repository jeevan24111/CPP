#include<iostream>
#include<vector>
using namespace std;
void print1(vector<int>arr1,int index,int n);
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
    vector<int>arr1={1,2,3,4,5};
    print1(arr1,0,5);
}

void print(int arr[],int index,int n){
    if(index==n){
        return;
    }
    cout<<arr[index]<<endl;
    print(arr,index+1,n);
}

void print1(vector<int> arr1,int index,int n){
    if(index==n){
        return;
    }
    cout<<arr1[index]<<endl;
    print1(arr1,index+1,n);

    /*
     what will be the time and space complexity for vector type arr

     1.when we create a normal array
     it is of reference type and duplication of array is not done

     but in the case of vector array you have duplication
     here we have duplication of array on calling a function each time
     to avoid this we have to pass it by reference so that it points to the same array without
     creating duplication of array each time

     here in this we may encounter time complexity of->o(n)
            \
     calling fxn and printing values are constant operations

     but the space complexity of o(n^2) due to duplication of array on each call which creates n length array each time

     to avoid we need to pass it by reference of vector coz it is created in heap memory and
     we can refer it many times

     vector<int>&arr1;
    
    */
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


