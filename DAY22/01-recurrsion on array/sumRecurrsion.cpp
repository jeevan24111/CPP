#include<iostream>
#include<vector>
using namespace std;

int SumArray(int arr[],int index,int n);

int SumArray(int arr[],int index,int n);
int main(){

    int arr[]={23,45,23,45,34};

    int n=sizeof(arr)/sizeof(arr[0]);

   int sum=SumArray(arr,0,n);
   cout<<sum<<" "<<endl;
}

int SumArray(int arr[],int index,int n){
        if(index==n){
            return 0;
        }


    int sum=arr[index]+SumArray(arr,index+1,n);
    return sum;
}