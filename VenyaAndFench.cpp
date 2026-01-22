#include<iostream>
using namespace std;
int main (){
    int f, count =0;
    int h;
    cin>>f;
    cin>>h;
    for(int i =0 ; i<f; i++){
        int l;
        cin>>l;
        if(l>h){
            count=count+2;
        }
        else{
            count++;
        }
    }
    cout<<count;
}