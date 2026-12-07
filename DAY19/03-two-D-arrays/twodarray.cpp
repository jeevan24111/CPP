#include<iostream>
using namespace std;
int main(){


    /*how we can declare 2d array in cpp using pointer
     we need a double  pointer which points to array pointer which points to a integer type value
     
     int *arr[]=new int*[5];
    */
   int **arr=new int*[5];

   for(int i=0;i<5;i++){
    arr[i]=new int[5];
   }

   for(int i=0;i<5;i++){
    for(int j=0;j<5;j++){
        arr[i][j]=i+j;
    }
   }
   for(int i=0;i<5;i++){
    for(int j=0;j<5;j++){
        cout<<arr[i][j]<<" ";
    }
    cout<<"\n";
   }
   
}