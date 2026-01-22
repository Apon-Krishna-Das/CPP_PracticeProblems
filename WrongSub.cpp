#include<iostream>
using namespace std;
int main (){
    int x, y;
    cin>>x;
    cin>>y;
    for(int i =0 ; i<y; i++){
        if(x%10!=0){
            x=x-1;
        }
        else{
            x=x/10;
        }
    }
    cout<<x;
}