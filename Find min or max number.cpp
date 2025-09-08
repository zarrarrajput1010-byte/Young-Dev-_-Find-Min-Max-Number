#include <iostream>
using namespace std;

// function to find the maximum number in the array
int findMax(int arr[], int size) {
	int max = arr[0];
	for(int i = 1; i < size; i++) {
		if(arr[i] > max)
			max = arr[i];
	}
	return max;
}

// function to find the minimum number in the array
int findMin(int arr[], int size) {
	int min = arr[0];
	for(int i = 1; i < size; i++) {
		if(arr[i] < min)
			min = arr[i];
	}
	return min;
}

int main() {
	int n;
	
	cout << "Enter the numbers of element: ";
	while (!(cin >> n) || n <= 0) {
		cout << "Please enter a positive integer for the number of elements: ";
		cin.clear();
		cin.ignore(10000, '\n');
	}
	
	int* arr = new int[n];
	
	cout << "Enter " << n << " integers:\n";
	for(int i = 0; i < n; i++) {
		while (!(cin >> arr[i])) {
			cout << "Invalid input. Please enter an integer: ";
			cin.clear();
			cin.ignore(10000, '\n');
		}
	}
	
	int max = findMax(arr, n);
	int min = findMin(arr, n);
	
	cout << "Maximum number is: " << max << endl;
	cout << "Minimum number is: " << min << endl;
	
	delete[] arr;
	
	return 0;
}