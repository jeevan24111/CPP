#include<iostream>
using namespace std;

void SearchInArray(int arr[],int index,int n,int searchElement);

int main(){



    int arr[]={1,11,12,23};
    int index=0;
    int n=sizeof(arr)/sizeof(arr[0]);
    int searchElement=122;
    SearchInArray(arr,index,n,searchElement);
}
void SearchInArray(int arr[],int index,int n,int searchElement){
    if(index>=n){
        cout<<"elemenet not found";
        return ;
    }

    if(arr[index]==searchElement)
    {
        cout<<"Element found at index: "<<index<<endl;
        return;
    }else{
          SearchInArray(arr,index+1,n,searchElement);
    }
}