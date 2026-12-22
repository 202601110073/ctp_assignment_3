//String without using library functions
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str1[100], str2[100], copy[100];
    char joined[200], reverse[100];
    int i, len = 0, j;

    cout << "Enter first string: ";
    cin >> str1;

    cout << "Enter second string: ";
    cin >> str2;

    // Length without library function
    while (str1[len] != '\0') {
        len++;
    }
    cout << "Length without function = " << len << endl;
    cout << "Length using strlen = " << strlen(str1) << endl;

    // Copying without library function
    i = 0;
    while (str1[i] != '\0') {
        copy[i] = str1[i];
        i++;
    }
    copy[i] = '\0';

    cout << "Copy without function = " << copy << endl;

    strcpy(copy, str1);
    cout << "Copy using strcpy = " << copy << endl;

    // Concatenation without library function
    i = 0;
    while (str1[i] != '\0') {
        joined[i] = str1[i];
        i++;
    }

    j = 0;
    while (str2[j] != '\0') {
        joined[i] = str2[j];
        i++;
        j++;
    }
    joined[i] = '\0';

    cout << "Join without function = " << joined << endl;

    // Concatenation using strcat
    strcpy(joined, str1);
    strcat(joined, str2);
    cout << "Join using strcat = " << joined << endl;

    // Reversing without library function
    len = 0;
    while (str1[len] != '\0') {
        len++;
    }

    for (i = 0; i < len; i++) {
        reverse[i] = str1[len - 1 - i];
    }
    reverse[len] = '\0';

    cout << "Reversed string = " << reverse << endl;

    return 0;
}
