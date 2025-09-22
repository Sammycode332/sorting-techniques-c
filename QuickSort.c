#include <stdio.h>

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
void quickSort(int arr[],int I,int h){
  if(I<h){
    int p_index = partition_function(arr,I,h);
    quickSort(arr,I,p_index-1);
    quickSort(arr,p_index+1,h);
  }
}

void printArray(int arr[],int len){
  int i; 
  for(i=0;i<len;i++)
    printf(" %d",arr[i]);
}

int main(){
  int array[]= {14,17,8,90,11,2};
  int length = sizeof(array)/sizeof(array[0]);
  printf("Before sorting the array: ");
  printArray(array,length);
  printf("\n");
  printf("After sorting the array: ");
  quickSort(array,0,length-1);
  printArray(array,length);   
}