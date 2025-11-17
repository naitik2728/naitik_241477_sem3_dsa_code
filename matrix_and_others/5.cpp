// neon
#include<iostream>
using namespace std;
int main(){
  int N ,a, n;
  cout<<"ENTER A NUMBER :";
  cin>>n ; 
  N = n*n ;
  int s = n ;
  int sum = 0 ;
  while(N!=0){
  a = N%10 ;
  sum = sum + a;
  N = N/10;
  }
 if(sum == s){
  cout<<"NUMBER IS NEON";
 }
 else{
  cout<<"NUMBER IS NOT NEON";
 }
 
  return 0;
}