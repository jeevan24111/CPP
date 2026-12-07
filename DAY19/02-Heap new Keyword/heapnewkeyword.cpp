#include<iostream>
using namespace std;
int main(){
    /* how we declare array in heap using new keyword*/
    int *arr=new int[10];

    /* in this method arr is pointer which points to the array created in heap
      and we have to delete it after the use of it else heap memory will also get full if we dont delete it 
    */

    for(int i=0;i<10;i++){
        arr[i]=i;
    }
     for(int i=0;i<10;i++){
        cout<<arr[i]<<"\n";
    }

    delete arr;

     for(int i=0;i<10;i++){
        cout<<arr[i]<<"\n";
    }

    int *x=new int[20];
    int *p=x;
    int *z=x;
    delete x;

    // when 2 two pointer are pointing to same variable and then that variable removed then it will cause error
}