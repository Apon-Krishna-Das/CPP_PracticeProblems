#include<iostream>
using namespace std;

// ====== Task 1: Rectangle Class ======
class Rectangle {
private:
    double length;
    double width;

public:
    void setDimensions(double l, double w) {
        length = l;
        width = w;
    }

    double area() {
        return length * width;
    }

    bool is_square() {
        return length == width;
    }

    void display() {
        cout << "Length: " << length << ", Width: " << width << ", Area: " << area() << endl;
    }
};

// ====== Task 2: Recursive Vowel Counter ======
int countVowels(const char* s) {
    if (*s == '\0') return 0;
    char ch = tolower(*s);
    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
        return 1 + countVowels(s + 1);
    else
        return countVowels(s + 1);
}

// ====== Task 3: Pointer Count of Negative Floats ======
int countNegative(float* arr, int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (*(arr + i) < 0)
            count++;
    }
    return count;
}

// ====== Main Function ======
int main() {
    // -------- Rectangle Program --------
    Rectangle r1, r2;
    double l, w;

    cout << "Enter length and width for Rectangle 1: ";
    cin >> l >> w;
    r1.setDimensions(l, w);

   cout << "Enter length and width for Rectangle 1: ";
    cin >> l >> w;
    r1.setDimensions(l, w);

    cout << "\nDetails of Rectangle with Larger Area:" << endl;
    if (r1.area() >= r2.area())
        r1.display();
    else
        r2.display();

    cout << "\nChecking if both are squares:" << endl;
    if (r1.is_square() && r2.is_square())
        cout << "Both rectangles are squares." << endl;
    else
        cout << "Both rectangles are not squares." << endl;

    // -------- Recursive Vowel Counter --------
    char word[100];
    cout << "\nEnter a word for vowel counting: ";
    cin >> word;
    int vowels = countVowels(word);
    cout << "Number of vowels = " << vowels << endl;

    // -------- Pointer Negative Float Counter --------
    int n;
    cout << "\nEnter number of float values (<= 40): ";
    cin >> n;
    float arr[40];

    cout << "Enter " << n << " float values:" << endl;
    for (int i = 0; i < n; i++)
        cin >> *(arr + i);

    int negCount = countNegative(arr, n);
    cout << "Negative count = " << negCount << endl;

    return 0;
}



#include<iostream>
using namespace std;

int countVowels(const char* s) {
    if (*s == '\0') return 0;
    char ch = *s;
    if (ch >= 'A' && ch <= 'Z') ch += 32; // Convert uppercase to lowercase

    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
        return 1 + countVowels(s + 1);
    else
        return countVowels(s + 1);
}

int main() {
    char sentence[100];
    cout << "Enter a sentence: ";
    cin.getline(sentence, 100);

    int vowelCount = countVowels(sentence);
    cout << "Number of vowels = " << vowelCount << endl;

    return 0;
}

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

int main() {
    int n;
    float arr[40];

    cout << "Enter number of elements (<=40): ";
    cin >> n;

    cout << "Enter " << n << " floating point numbers:" << endl;
    for (int i = 0; i < n; i++)
        cin >> *(arr + i);

    int negativeCount = countNegative(arr, n);
    cout << "Negative count = " << negativeCount << endl;

    return 0;
}