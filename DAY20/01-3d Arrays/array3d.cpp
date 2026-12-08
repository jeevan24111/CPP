#include<iostream>
using  namespace std;
int main(){

    /* how we define 3d arrays using pointer in cpp
        we need a pointer to pointer to pointer to define a 3d array using pointer in cpp

    */
   int ***arr=new int**[3]; // we are creating a pointer to pointer to pointer of size 3

   for(int i=0;i<3;i++){
    arr[i]=new int*[5]; // we are creating a pointer to pointer of size 5
   }

   for(int i=0;i<3;i++){
    for(int j=0;j<5;j++){
        arr[i][j]=new int[4]; // we are creating a pointer of size 4
    }

    for(int i=0;i<3;i++){
        for(int j=0;j<5;j++){
            for(int k=0;k<4;k++){
                arr[i][j][k]=i+j+k; // we are assigning values to the 3d array
            }
        }
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<5;j++){
            for(int k=0;k<4;k++){
                cout<<arr[i][j][k]<<" "; // we are assigning values to the 3d array
            }
        }
        cout<<endl;
    }
   }

   delete []arr; // we are deleting the pointer to pointer to pointer
   //once we delete the pointer to pointer to pointer we need to delete the pointer to pointer and then the pointer
//    because we have created the 3d array using pointer to pointer to pointer and we need to delete the memory allocated for the 3d array in reverse order of creation
   /*
      how do i remember that 3d array are cretaed for 2d array of 5 rows and 4 columns
      and 2d array are created for 1d array of 4 columns and 1d array are created for 1 column
      and 1d array are created for 1 column and 1 column are created for 1 column


      ***arr stores adrees of 3 2d arrays of 5 rows and 4 columns
      and **arr stores address of 5 1d arrays of 4 columns
   */
  /* 
     in vector we do not need to delete the memory allocated for the 3d array because vector takes care of it automatically
     but in case of new keyword we need to delete the memory allocated for the 3d array because new keyword allocates memory in heap and we need to delete it manually
  */
}