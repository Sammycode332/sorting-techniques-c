#include <stdio.h>

void bubbleSort(int arr[],int size){
  for(int i=0;i<size;i++)
    for(int j=0;j<size-i-1;j++)
      if(arr[j]>arr[j+1]){
        int temp=arr[j];
        arr[j]=arr[j+1];
        arr[j+1]=temp;
      }
}
void printArray(int arr[],int len){
  int i;
  for(i=0;i<len;i++)
    printf(" %d",arr[i]);
}

int main(){
  int array[]= {14,7,8,90,11,2};
  int length = sizeof(array)/sizeof(array[0]);
  printf("Before sorting the array: ");
  printArray(array,length);
  printf("\n");
  printf("After sorting the array: ");
  bubbleSort(array,length);
  printArray(array,length);   
}
