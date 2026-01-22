#include<iostream>
using namespace std;

void stringsearch(string name, string flower[]) {
    for(int i = 0; i < 8; i++) {
        if(flower[i] == name) {
            cout << "Flower match" << endl;
            return; 
        }
    }

    cout << "Not match" << endl;
}

int main() {
    string name;
    cout << "Enter flower name to search: ";
    cin >> name;

    string flower[8];
    cout << "Enter 8 flower names:" << endl;
    for(int i = 0; i < 8; i++) {
        cin >> flower[i];
    }

    stringsearch(name, flower);

    return 0;
}