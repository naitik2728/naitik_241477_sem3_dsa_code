#include<iostream>
using namespace std;
int main(){
  long long int n, n1;
  n1 = n;
  cout<<"ENTER PHONE NUMBER :";
  cin>>n;
 
  long long int c = 0;
  while(n!=0){
  c = c + 1 ;
  n = n / 10 ;
  //cout<<n<<" ";
  }
 // cout<<c;
  if(c == 12){
    
   //   int count = 0 ;
      while(n1 != 91){
     //   count = count + 1 ; 
        n1 = n1 / 10 ;
      }
      if(n1 == 91){
        cout<<"THIS NUMBER IS VALID ACCORDING TO INDIA";
      }
  }
  else{
    cout<<"THIS NUMBER IS NOT VALID ACCORDING TO INDIA";
  }
  return 0;
}