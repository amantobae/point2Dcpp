#include <iostream>

#include "point2.h"

int main() {
    using namespace std;

    try {
        point2 a{0, 0};
        point2 b{0, 0};

        cout << "POINTS CALCULATOR\n";
        cout << "Enter 2 Points:\n";
        cout << "Enter Point A: ";
        cin >> a;
        cout << "Enter Point B: ";
        cin >> b;

        cout << a << " + " << b << " = " << a + b << "\n";
        cout << a << " - " << b << " = " << a - b << "\n";
        cout << a << " * " << b << " = " << a * b << "\n";
        cout << a << " / " << b << " = " << a / b << "\n";
    } catch (invalid_argument &err) {
        cerr << "Error: " << err.what();
    }
}
