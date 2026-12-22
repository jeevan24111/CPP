#include<iostream>
#include<vector>
using namespace std;
void CoinChange(vector<int>&arr,int index,int n,int sum,int &target,int &count){
        if(sum==target){
            count++;
            return;
        }
        if(sum>target|| index==n){
            return;
        }

    CoinChange(arr,index,n,sum+arr[index],target,count);
    CoinChange(arr,index+1,n,sum,target,count);
}

int main(){


    vector<int>arr={2,5,3,6};
    int target=10;
    int sum=0;
    int count=0;
    CoinChange(arr,0,arr.size(),sum,target,count);

    cout<<count;
}