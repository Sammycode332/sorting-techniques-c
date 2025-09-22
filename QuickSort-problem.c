#include <stdio.h>
//given the array find the kth largest element in the array
// Example
// input: {3,2,1,5,6,4} and k=2

//output: 5;
void swap_elements(int* first,int* second){
  int temp = *first;
  *first = *second;
  *second= temp;
}


int partition_function(int arr[],int I,int h){
  int pivot = arr[h];//pivot is the last element
  int pIndex = (I-1);//index of smaller element
  for(int i=I;i<h;i++){
    if(arr[i]<pivot){
      pIndex++;
      swap_elements(&arr[pIndex],&arr[i]);
    };
  }
  swap_elements(&arr[pIndex+1],&arr[h]);
  return(pIndex +1);
}
int quick(int nums[],int desired,int start,int end){
  int p = partition_function(nums,start,end);
  if(p==desired)
    return nums[p];
  if(desired < p)
    return quick(nums,desired,start,p-1);
  else
  return quick(nums,desired,p+1,end);
}
int findKthLargest(int nums[],int k,int len){
  int desired  = len-k;
  return quick(nums,desired,0,len-1);
}
int main(){
  int array[]= {3,2,3,1,2,4,5,5,6};
  int length = sizeof(array)/sizeof(array[0]);
  int k=4;
  printf("%d",findKthLargest(array,k,length));
  return 0;
}