#include<iostream>
using namespace std;
int main (){
  int arr[4][5];
  for(int i=0; i<4;i++){
    for(int j=0;j<5;j++){
        cin>>arr[i][j];
    }
  }
  int max=arr[0][0];
  for(int i=0;i<5;i++){
    if(arr[0][i]>max){
        max=arr[0][i];
    }

  }
  cout<<max;

  int min=arr[1][0];
  for(int i=0;i<5;i++){
    if(arr[1][i]<min){
        min=arr[0][i];
    }

  }
  cout<<min;

  
  for(int i=0;i<5;i++){
    if(arr[2][i]%2==0){
        cout<<arr[2][i]<<" ";
    }

  

  for(int i=0;i<5;i++){
    int num=arr[3][i];
    int prime=1;

    for(int j=2;j<num;j++){
        if(num%j==0){
        prime=0;
        break; }
        }
  
  if (prime==0){
    cout<<num<<"Num is not prime"; }
    else{
        cout<<num<<"Num is prime";
    }
  }
  }



}