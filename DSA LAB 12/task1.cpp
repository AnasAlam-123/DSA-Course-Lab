#include<iostream>
using namespace std;

void bubbleSort(int arr[], int n) {
	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < n - i - 1; j++) {
			if (arr[j] > arr[j + 1]) {
				swap(arr[j], arr[j + 1]);
			}
		}
	}
}

void optimizedBubbleSort(int arr[], int n) {
	bool swapped = false;
	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < n - i - 1; j++) {
			if (arr[j] > arr[j + 1]) {
				swap(arr[j], arr[j + 1]);
			}
		}
		if (!swapped) {
			return;
		}
	}
}

void printArray(int arr[], int n) {
	for (int i = 0; i < n; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
}

int main() {
	int n = 5;
	int arr[5] = { 3, 1, 6, 2, 5 };

	bubbleSort(arr, n);
	cout << "Sorted Array: ";
	printArray(arr, n);

	optimizedBubbleSort(arr, n);
	cout << "Optimized Sorted Array: ";
	printArray(arr, n);
	return 0;
}