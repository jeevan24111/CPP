#include<iostream>
#include<vector>
using namespace std;

void PerfectSum(vector<int>&arr,int index,int n,int sum,int &target,int &count){
    if(sum==target){
        count++;
        return;
    }

    if(index==n || sum>target){
        return;
    }



    PerfectSum(arr,index+1,n,sum+arr[index],target,count);
    PerfectSum(arr,index+1,n,sum,target,count);
}
int main(){


    vector<int>arr={3,2,4};
    int target=8;
    int sum=0;
    int  count=0;
    // int index=0;

    PerfectSum(arr,0,arr.size(),sum,target,count);
    cout<<count<<endl;



}