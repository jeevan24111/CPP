#include<iostream>
using namespace std;

void binarySearch(int arr[],int n,int search,int start,int end ){

    if(start>end){
        cout<<"element not found";
        return;
    }
    int mid=start+(end-start)/2;

    if(arr[mid]==search){
        cout<<"element found at index " <<mid<<" ";
        return ;
    }else if(arr[mid]<search){
        start=mid+1;
        binarySearch(arr,n,search,start,end);
    }else{
        end=mid-1;
         binarySearch(arr,n,search,start,end);
    }
}


int main(){
     int arr[]={12,34,56,78,100};

     int n=sizeof(arr)/sizeof(arr[0]);
     int s=56;
     int start=0, end=n-1;

    binarySearch(arr,n,s,start,end);
}