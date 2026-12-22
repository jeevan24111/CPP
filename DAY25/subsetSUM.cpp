#include<iostream>
#include<vector>
using namespace std;

void subsetSum(vector<int>&arr,int index,int n,int sum,vector<int>&ans){

    if(index==n){
        ans.push_back(sum);
        return;
    }

    subsetSum(arr,index+1,n,sum+arr[index],ans);

    subsetSum(arr,index+1,n,sum,ans);
}


int main(){

    vector<int>arr={2,3,4};
    vector<int>ans;
    int sum=0;
    subsetSum(arr,0,arr.size(),sum,ans);

    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<endl;
    }
}