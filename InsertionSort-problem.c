#include <stdio.h>

//Given the array which is nearly sorted(or K sorted)array we need to sort the element in the array.
//Example
// input:{6,5,3,2,8,10,9,11}
// k=3
// output:{2,3,5,6,8,9,10,11}

// void insertionSort(int A[],int size){
//   int i,k,j;
//   for(i=1;i<size;i++){
//     k = A[i];
//     j=i-1;
//     while(j>=0 && A[j>k]){
//       A[j+1]=A[j];
//       j=j-1;
//     }
//     A[j+1]=k;
//   }
// }
void insertionSort(int arr[],int n){
  for(int i=1;i<n;i++){
    int tmp = arr[i];
    int j = i-1;

   while(tmp < arr[j] && j>=0){
    arr[j+1]=arr[j];
    --j;
   }
  arr[j+1] = tmp;
  }
}

void display(int arr[], int n){
  for(int i=0;i<n;i++){
     printf(" %d",arr[i]);
  }
   printf("\n");
}
int main(){
  int arr[]= {6,5,3,2,8,10,9,11};
  int n = sizeof(arr)/sizeof(arr[0]);
  int k=3 ;
  printf("Before sorting the array: ");
  display(arr,n);
  insertionSort(arr ,n);
  printf("After sorting the array: ");
  display(arr,n);   
}