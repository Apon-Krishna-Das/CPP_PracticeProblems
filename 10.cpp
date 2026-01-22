#include <iostream>
#include <cstring>
using namespace std;

void palindrome(char str1[30], char str2[30]) {
    int i = 0, len = 0, j;

    while (str1[i] != '\0') {
        i++;
        len++;
    }

    for (j = 0, i = len - 1; i >= 0; i--, j++) {
        str2[j] = str1[i];
    }

    str2[j] = '\0'; 

    cout << "Original: " << str1 << endl;
    cout << "Reversed: " << str2 << endl;

    int d = strcmp(str1, str2);

    if (d == 0) {
        cout << "Palindrome" << endl;
    } else {
        cout << "Not Palindrome" << endl;
    }
}

int main() {
    char str1[30], str2[30];
    cout << "Enter a word: ";
    cin >> str1;

    palindrome(str1, str2);

    return 0;
}