// functions problem statements
#include <iostream>
using namespace std;

// Recursive factorial function
int factorial(int n) {
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}

// Recursive Fibonacci function
int fibonacci(int n) {
    if (n <= 1)
        return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// Recursive GCD function
int gcd(int a, int b) {
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

int main() {
    int n, a, b;

    cout << "Enter a number for factorial: ";
    cin >> n;

    if (n < 0)
        cout << "Factorial is not defined for negative numbers." << endl;
    else
        cout << "Factorial = " << factorial(n) << endl;

    cout << "Enter number of Fibonacci terms (0-46): ";
    cin >> n;

    if (n < 0 || n > 46) {
        cout << "Enter a value between 0 and 46." << endl;
    } else {
        cout << "Fibonacci series: ";
        for (int i = 0; i < n; i++) {
            cout << fibonacci(i) << " ";
        }
        cout << endl;
    }

    cout << "Enter two numbers for GCD: ";
    cin >> a >> b;

    cout << "GCD = " << gcd(a, b) << endl;

    return 0;
}
