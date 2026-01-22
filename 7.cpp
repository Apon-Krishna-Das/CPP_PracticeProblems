#include<iostream>
using namespace std;

void doubleByValue(int x) {
    x = x * 2;
    cout << "Inside doubleByValue (Call by Value): x = " << x << endl;
}

void doubleByReference(int &x) {
    x = x * 2;
    cout << "Inside doubleByReference (Call by Reference): x = " << x << endl;
}

int main() {
    int num = 10;

    cout << "Original value: num = " << num << endl;

    doubleByValue(num);
    cout << "After doubleByValue: num = " << num << endl;

    doubleByReference(num);
    cout << "After doubleByReference: num = " << num << endl;

    return 0;
}
