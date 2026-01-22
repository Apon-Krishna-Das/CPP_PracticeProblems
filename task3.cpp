#include<iostream>
using namespace std;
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
        cout << "Length: " << length << " Width: " << width << " Area: " <<area()<<endl;
    }
};

int main(){
    Rectangle r1, r2;
    double l, w;

    cout << "Enter length and width for Rectangle 1: ";
    cin >> l >> w;
    r1.setDimensions(l, w);
    cout << "Enter length and width for Rectangle 2: ";
    cin >> l >> w;
    r2.setDimensions(l, w);
    cout << "Details of Rectangle with Larger Area:" << endl;
    if (r1.area() >= r2.area())
    r1.display();
    else
    r2.display();
    cout << "Checking if both are squares:" << endl;
    if (r1.is_square() && r2.is_square())
    cout << "Both rectangles are squares." << endl;
    else
    cout << "Both rectangles are not squares." << endl;

    return 0;


}