// String using library functions
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str1[100] = "Hello";
    char str2[100] = "World";
    char str3[100];

    // Finding string length
    cout << "Length of str1 = " << strlen(str1) << endl;

    // Copying a string
    strcpy(str3, str1);
    cout << "Copied string = " << str3 << endl;

    // Concatenating strings
    strcat(str1, str2);
    cout << "Concatenated string = " << str1 << endl;

    // Comparing strings
    if (strcmp(str2, str3) == 0)
        cout << "Strings are equal." << endl;
    else
        cout << "Strings are not equal." << endl;

    return 0;
}
