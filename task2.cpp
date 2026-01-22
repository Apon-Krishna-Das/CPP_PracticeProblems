#include<iostream>
using namespace std;

int countNegative(float* arr, int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
    if (*(arr + i) < 0)
    count++;
    }
    return count;
}

int main (){
    int n;
    float arr[40];

    cout << "Enter number of elements ";
    cin >> n;
    cout << "Enter " << n << " floating point numbers:" << endl;
    for (int i = 0; i < n; i++)
    cin >> *(arr + i);
    cout << "Negative count = " <<  countNegative(arr, n)<<endl;
    

    return 0;


}