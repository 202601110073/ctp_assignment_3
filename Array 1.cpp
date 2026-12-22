// 1D Array
#include <iostream>
using namespace std;
int main() {
	int arr[5];
	int i;
	// storing elements in array
	for(i=0;i<5;i++) {
		cout<<"Enter element number "<< i+1<< " of your array : ";
		cin>> arr[i];
	}
	// assessing elements in array
	int n;
	cout<<"Enter the number of element you want to access : ";
	cin>> n;
	cout<<"Your element is "<< arr[n-1]<< endl;
	// finding largest element
	int largest = arr[0];
	for(i=1;i<5;i++) {
		if (largest < arr[i]) {
			largest = arr [i];
		}
	}
	cout<< "Largest element in the array is : "<< largest<< endl;
	return 0;
}
