// #include <iostream>
// using namespace std;

// class Complex {
//     int real, imag;

// public:
//     Complex(int r = 0, int i = 0) {
//         real = r;
//         imag = i;
//     }

//     // Unary operator overloading (-)
//     Complex operator-() {
//         return Complex(-real, -imag);
//     }

//     // Binary operator overloading (+)
//     Complex operator+(Complex c) {
//         return Complex(real + c.real, imag + c.imag);
//     }

//     void display() {
//         cout << real << " + " << imag << "i" << endl;
//     }
// };

// int main() {
//     Complex c1(3, 4);
//     Complex c2(2, 5);

//     cout << "First Complex Number: ";
//     c1.display();

//     cout << "Second Complex Number: ";
//     c2.display();

//     Complex c3 = -c1;

//     cout << "After Unary Operator (-): ";
//     c3.display();

//     Complex c4 = c1 + c2;

//     cout << "After Binary Operator (+): ";
//     c4.display();

//     return 0;
// }
// #include <iostream>
// using namespace std;

// class Number {
//     int x;

// public:

//     // Basic type to Class type
//     Number(int a) {
//         x = a;
//     }

//     // Class type to Basic type
//     operator int() {
//         return x;
//     }

//     void display() {
//         cout << "Value = " << x << endl;
//     }
// };

// class Sample {
//     int y;

// public:
//     Sample(int b) {
//         y = b;
//     }

//     // Class type to Class type
//     Sample(Number n) {
//         y = int(n);
//     }

//     void display() {
//         cout << "Converted value = " << y << endl;
//     }
// };

// int main() {

//     // Basic type to Class type
//     int a = 10;
//     Number n = a;

//     cout << "Basic to Class: ";
//     n.display();

//     // Class type to Basic type
//     int b = n;

//     cout << "Class to Basic: " << b << endl;

//     // Class type to Class type
//     Sample s = n;

//     cout << "Class to Class: ";
//     s.display();

//     return 0;
// }
// #include <iostream>
// using namespace std;

// // Base class
// class Person {
// public:
//     string name;

//     void getPerson() {
//         cout << "Enter name: ";
//         cin >> name;
//     }

//     void showPerson() {
//         cout << "Name: " << name << endl;
//     }
// };

// // Single Inheritance
// class Employee : public Person {
// public:
//     int salary;

//     void getEmployee() {
//         cout << "Enter salary: ";
//         cin >> salary;
//     }

//     void showEmployee() {
//         showPerson();
//         cout << "Salary: " << salary << endl;
//     }
// };

// // Multilevel Inheritance
// class Manager : public Employee {
// public:
//     string department;

//     void getManager() {
//         cout << "Enter department: ";
//         cin >> department;
//     }

//     void showManager() {
//         showEmployee();
//         cout << "Department: " << department << endl;
//     }
// };

// int main() {

//     cout << "Single Inheritance" << endl;

//     Employee e;
//     e.getPerson();
//     e.getEmployee();
//     e.showEmployee();

//     cout << "\nMultilevel Inheritance" << endl;

//     Manager m;
//     m.getPerson();
//     m.getEmployee();
//     m.getManager();
//     m.showManager();

//     return 0;
// }
#include <iostream>
using namespace std;

// Base class
class Animal {
public:
    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }
};

// Derived class 1
class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog barks" << endl;
    }
};

// Derived class 2
class Cat : public Animal {
public:
    void sound() override {
        cout << "Cat meows" << endl;
    }
};

int main() {

    Animal a;
    Dog d;
    Cat c;

    cout << "Base class function:" << endl;
    a.sound();

    cout << "\nDerived class functions:" << endl;
    d.sound();
    c.sound();

    return 0;
}