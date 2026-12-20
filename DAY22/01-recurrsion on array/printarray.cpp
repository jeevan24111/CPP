#include<iostream>
using namespace std;
void printw(int arr[],int index,int n);
int main(){
    int arr[]={4,3,54,1,23};
    int size=5;


    printw(arr,0,size);
}

void printw(int arr[],int index,int n){

    if(index>=n){
        return ;
    }

    cout<<arr[index]<<endl;
   return  printw(arr,index+1,n);
}