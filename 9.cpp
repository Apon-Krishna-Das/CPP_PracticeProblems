#include<iostream>
using namespace std;

int Maximum(int a, int b, int c, int d) {
    int maxNum = a;
    if (b > maxNum) maxNum = b;
    if (c > maxNum) maxNum = c;
    if (d > maxNum) maxNum = d;
    return maxNum;
}

// Function to find and return minimum
int Minimum(int a, int b, int c, int d) {
    int minNum = a;
    if (b < minNum) minNum = b;
    if (c < minNum) minNum = c;
    if (d < minNum) minNum = d;
    return minNum;
}

void EvenOrOdd(int num) {
    if (num % 2 == 0)
        cout << num << " is Even. ";
    else
        cout << num << " is Odd. ";
}

void PosOrNeg(int num) {
    if (num >= 0)
        cout << "And it's Positive." << endl;
    else
        cout << "And it's Negative." << endl;
}

int main() {
    int n1, n2, n3, n4;
    cout << "Enter four integers: ";
    cin >> n1 >> n2 >> n3 >> n4;

    int maxVal = Maximum(n1, n2, n3, n4);
    int minVal = Minimum(n1, n2, n3, n4);

    cout << "Maximum value: " << maxVal << endl;
    EvenOrOdd(maxVal);
    PosOrNeg(maxVal);

    cout << "Minimum value: " << minVal << endl;
    EvenOrOdd(minVal);
    PosOrNeg(minVal);

    return 0;
}
