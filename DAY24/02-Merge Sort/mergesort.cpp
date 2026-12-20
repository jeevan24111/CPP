#include<iostream>
using namespace std;
void MergeSort(int arr[],int start,int);
void Merge(int arr[],int start,int mid,int end);
int main(){
   /*main idea of  merge sort to sort the array by

      dividing array until we g et the single element 
      and then sort the right and then left 

      once they are sorted from left and right sort then merge the element by keeping 2 pointer
    by comparing them and add in temp array 
    if some elements are left in left array add to temp array
    if in right array add to temp array

    then copy to original array
   */

   int arr[]={4,1,15,3,20,19,2};
   int n=sizeof(arr)/sizeof(arr[0]);
//    cout<<n;

   MergeSort(arr,0,n);

   for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
   

    return 0;
}

void MergeSort(int arr[],int start,int end){
    //  cout<<start<<" "<<" "<<end<<endl;
    if(start==end){
        return ;
    }
    

    int mid=start+(end-start)/2;
    //  cout<<start<<" "<<mid<<" "<<end<<endl;
    //calculate the mid

    MergeSort(arr,start,mid);
    //breaks into right array
    MergeSort(arr,mid+1,end);

    // cout<<start<<" "<<mid<<" "<<end<<endl;
    //breaks into left array
    Merge(arr,start,mid,end);
    //merge left and array
}

void Merge(int arr[],int start,int mid,int end){
    cout<<start<<" "<<mid<<" "<<end<<" ";
    int right=mid+1;
    int left=start;
    int index=0;
    int temp[end-start+1];
    while(left<=mid && right<=end){
        if(arr[left]<=arr[right]){
            temp[index]=arr[left];
            left++;
            index++;
        }else{
            temp[index]=arr[right];
            index++,right++;
        }

    }
    while(left<=mid){
        temp[index]=arr[left];
        index++,left++;
    }

    while(right<=end)
        temp[index]=arr[right];
        right++;
        index++;
    
    index=0;
    for(int i=start;i<=end;i++){
        arr[i]=temp[index++];
    }

    for(int i=start;i<=end;i++){
        cout<<arr[i]<<" ";
    }

}