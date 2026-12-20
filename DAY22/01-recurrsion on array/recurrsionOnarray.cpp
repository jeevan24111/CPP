#include<iostream>
using namespace std;
int sum(int arr[], int index, int n); // function prototype
int main(){
    int arr[5] = {1,2,3,4,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    int result = sum(arr, 0, n); // we are calling the function sum with the value of arr and n
    cout<<"Sum of array elements is: "<<result<<endl;
}
int sum(int arr[], int index,   int n){
    if(n==0){
        return 0;
    }
    return arr[index] + sum(arr, index+1, n-1);
}