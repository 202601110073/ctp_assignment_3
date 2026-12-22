// user defined functions
#include <iostream>
using namespace std;

// Function without arguments and return value
void greet() {
    cout << "Welcome to user-defined functions!" << endl;
}

// Function with arguments and integer return value
int add(int a, int b) {
    return a + b;
}

// Function with arguments and float return value
float area(float length, float breadth) {
    return length * breadth;
}

int main() {
    int x, y;
    float l, b;

    greet();

    cout << "Enter two integers: ";
    cin >> x >> y;
    cout << "Sum = " << add(x, y) << endl;

    cout << "Enter length and breadth: ";
    cin >> l >> b;
    cout << "Area of rectangle = " << area(l, b) << endl;

    return 0;
}
