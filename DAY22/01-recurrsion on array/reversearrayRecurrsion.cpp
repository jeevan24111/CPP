#include<iostream>
using namespace std;
void reverseArray(int arr[],int index,int n);


int main(){


    int arr[]={1,12,12,45,67,16,12};
    int n=sizeof(arr)/sizeof(arr[0]);
    int index=n-1;

    reverseArray(arr,index,n);
}

void reverseArray(int arr[],int index,int n){

    if(index<0){
        return;
    }

    cout<<arr[index]<<endl;
   return reverseArray(arr,index-1,n);

}