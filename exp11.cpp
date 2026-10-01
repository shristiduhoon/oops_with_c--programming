#include <iostream>
using namespace std;

class Calculator {
public:
    // Addition of two integers
    int add(int a, int b) {
        return a + b;
    }

    // Addition of two floating-point numbers
    double add(double a,double b) {
        return a + b;
    }

    // Addition of three integers
    int add(int a, int b, int c) {
        return a + b + c;
    }
};

int main() {
    Calculator calc;

    cout << "Sum of two integers: "
         << calc.add(10, 20) << endl;

    cout << "Sum of floats: "
         << calc.add(10.5, 20.3) << endl;

    cout << "Sum of three integers: "
         << calc.add(10, 20, 30) << endl;
    return 0;
}