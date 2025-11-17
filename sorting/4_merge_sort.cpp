// merge sort
#include<iostream>
using namespace std ;

void merge(int arr[] , int low , int mid , int high){
  int temp[20] ;
  int left = low ;
  int right = mid + 1 ;
  
  int i = 0 ;
  while(left <= mid && right <= high){
    if(arr[left] <= arr[right]){
      temp[i++] = arr[left++] ;
    }
    else{
      temp[i++] = arr[right++] ;
    }
  }

  while(left <= mid){
    temp[i++] = arr[left++] ;
  }
  while(right <= high){
    temp[i++] = arr[right++] ;
  }

  for(int i = low ; i <= high ; i++){
    arr[i] = temp[i - low] ;
  }

}

void merge_sort(int arr[] , int low , int high){
  int mid = (low + high)/2 ;

  if(low == high) return ;

  merge_sort(arr , low , mid) ;
  merge_sort(arr , mid + 1 ,high) ;

  merge(arr , low , mid , high) ;
}

int main(){
  int n ;
  cout<<"ENTER DIMENTION OF ARRAY :" ;
  cin>>n ;
  int arr[n] ;
  for(int i = 0  ; i < n ; i++){
    cin>>arr[i] ;
  }

  merge_sort(arr , 0 , n-1) ;

  cout<<"SORTED ARRAY IS :" ;
  for(int i = 0 ; i < n ; i++){
    cout<<arr[i]<<" " ;
  }
  return 0 ;
}