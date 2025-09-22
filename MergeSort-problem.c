#include <stdio.h>
// merge two sorted arrays

// input
// 1,5,8,10,20
// 4,6,9,15,40,55,92
//output
// 1,4,5,6,8,9,10,15,20,55,92

void merge(int arr1[],int arr2[],int n,int m){
int ans[n+m];
int i =0,j=0,k=0;
while(i<n && j<m){
  if(arr1[i]<arr2[j])
    ans[k++]=arr1[i++];
  else
    ans[k++]=arr2[j++];
} 
while(i<n)
  ans[k++]=arr1[i++];
while(j<m)
  ans[k++]=arr2[j++];
for(int i=0;i< n+m;i++)
  printf(" %d",ans[i]);
}

int main(){
  int arr1[]= {1,5,8,10,20};
  int arr2[] = {4,6,9,15,40,55,92};

  merge(arr1,arr2,sizeof(arr1)/sizeof(arr1[0]),sizeof(arr2)/sizeof(arr2[0]));
  return 0;
}

  