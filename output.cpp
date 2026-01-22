// //Normal variable inside class
// #include <iostream>
// using namespace std;

// class A {
//     int a1, a2;
// public:
//     int a3=5;

//     A() {
//         cout << "Default Constructor Calling " << a3++ << endl;
//     }

//     A(int A1, int A2) {
//         cout << "Parameterized Constructor calling " << a3++ << endl;
//         a1 = A1;
//         a2 = A2;
//     }

//     ~A() {
//         cout << "Destructor Calling " << --a3 << endl;
//     }

//     int get_a1() { return a1; }
//     int get_a2() { return a2; }
// };

// int main() {
//     A obj_1, obj_2(2, 5);

//     cout << obj_2.get_a1() << endl;
//     cout << obj_2.get_a2() << endl;

//     A obj_3;
// }

// //static variable
// #include <iostream>
// using namespace std;

// class A {
//     int a1, a2;
// public:
//     static int a3;

//     A() {
//         cout << "Default Constructor Calling " << a3++ << endl;
//     }

//     A(int A1, int A2) {
//         cout << "Parameterized Constructor calling " << a3++ << endl;
//         a1 = A1;
//         a2 = A2;
//     }

//     ~A() {
//         cout << "Destructor Calling " << --a3 << endl;
//     }

//     int get_a1() { return a1; }
//     int get_a2() { return a2; }
// };

// int A::a3 = 5;

// int main() {
//     A obj_1, obj_2(2, 5);

//     cout << obj_2.get_a1() << endl;
//     cout << obj_2.get_a2() << endl;

//     A obj_3;
// }

// //Static and const
// #include <iostream>
// using namespace std;

// class Demo {
//     const int constValue;             // const variable
//     static int staticCounter;         // static variable

// public:
//     Demo(int val) : constValue(val) {
//         staticCounter++;

//         cout << "Constructor called | staticCounter = " << staticCounter << endl;
//     }

//     static void staticFunc() {        // static function
//         cout << "Static Function Called | staticCounter = " << staticCounter << endl;
//     }

//     void show() const {               // const function
//         cout << "Const Function Called | constValue = " << constValue << endl;
//     }
// };

// // Static variable definition
// int Demo::staticCounter = 0;

// int main() {
//     Demo::staticFunc();      // ✅ call without object

//     Demo obj1(10);
//     obj1.show();

//     Demo obj2(20);
//     obj2.show();

//     Demo::staticFunc();      // check updated static variable

//     return 0;
// }

// //a--
// #include <iostream>
// using namespace std;

// class A {
//     int a1, a2;
// public:
//     int a3=5;

//     A() {
//         cout << "Default Constructor Calling " << a3++ << endl;
//     }

//     A(int A1, int A2) {
//         cout << "Parameterized Constructor calling " << a3++ << endl;
//         a1 = A1;
//         a2 = A2;
//     }

//     ~A() {
//         cout << "Destructor Calling " << a3-- << endl;
//     }

//     int get_a1() { return a1; }
//     int get_a2() { return a2; }
// };

// int main() {
//     A obj_1, obj_2(2, 5);

//     cout << obj_2.get_a1() << endl;
//     cout << obj_2.get_a2() << endl;

//     A obj_3;
// }

// //normal and static together
// #include <iostream>
// using namespace std;

// class MyClass {
// public:
//     int normalVar = 0;
//     static int staticVar;

//     void increase() {
//         normalVar++;
//         staticVar++;
//         cout << "Normal: " << normalVar << ", Static: " << staticVar << endl;
//     }
// };

// int MyClass::staticVar = 0;   // Static variable definition outside class

// int main() {
//     MyClass obj1, obj2;

//     obj1.increase();  // Normal: 1 Static: 1
//     obj2.increase();  // Normal: 1 Static: 2
//     obj1.increase();  // Normal: 2 Static: 3

//     return 0;
// }
