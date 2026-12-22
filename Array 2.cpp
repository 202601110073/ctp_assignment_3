// 2D Array
#include <iostream>
using namespace std;
int main() {
	int arr1[2][2], arr2[2][2];
	int i,j;
	//accepting 2 arrays
	for(i=0;i<2;i++) {
		for (j=0;j<2;j++) {
			cout<< "Enter elements of your first matrix : ";
			cin>> arr1[i][j];
		}
	}
	for(i=0;i<2;i++) {
		for (j=0;j<2;j++) {
			cout<< "Enter elements of your second matrix : ";
			cin>> arr2[i][j];
		}
	}
	// adding 2 arrays
	int arradd[2][2] ;
	for(i=0;i<2;i++) {
		for (j=0;j<2;j++) {
			arradd[i][j] = arr1[i][j] + arr2[i][j];
		}
	}
	cout<< "Sum of your matrices is : "<< endl;
	for(i=0;i<2;i++) {
		for (j=0;j<2;j++) {
			cout<< arradd[i][j]<< " ";
		} cout<< endl;
	}
	// multiplication of 2 arrays
	int arr3[2][2] = {0};
	int k;
	for(i=0;i<2;i++) {
		for (j=0;j<2;j++) {
			arr3[2][2] = {0};
			for (k=0;k<2;k++) {
				arr3[i][j] += arr1[i][k]*arr2[k][j];
			}
		}
	}
	cout<< "Multiplication of your matrices is : "<< endl;
	for(i=0;i<2;i++) {
		for (j=0;j<2;j++) {
			cout<< arr3[i][j]<< " ";
		} cout<< endl;
	}
	// transpose of matrix
	cout<< "Transpose of your first matrix is "<< endl;
	for(i=0;i<2;i++) {
		for (j=0;j<2;j++) {
			cout<< arr1[j][i]<< " ";
		} cout<< endl;
	}
	cout<< "Transpose of your second matrix is "<< endl;
	for(i=0;i<2;i++) {
		for (j=0;j<2;j++) {
			cout<< arr2[j][i]<< " ";
		} cout<< endl;
	}
	return 0;
}
