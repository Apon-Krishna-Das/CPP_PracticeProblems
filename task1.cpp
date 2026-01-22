#include<iostream>
using namespace std;

int countVowels(const char* s) {
    if (*s == '\0') return 0;
    char ch = *s;
    
    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
    return 1 + countVowels(s + 1);
    else
    return countVowels(s + 1);
}

int main() {
    char sentence[100];
    cout << "Enter a sentence: ";
    cin >> sentence;   
    int vowelCount = countVowels(sentence);
    cout << "Number of vowels = " << vowelCount << endl;
    return 0;


}


 