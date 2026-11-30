#include <iostream>
using namespace std;

// A function to implement modified bubble sort
void bubbleSort(int* arr, int n) {
    int i, j;
    bool swapped;

    for (i = 0; i < n - 1; i++) {

        swapped = false;

        // Last i elements are already in place
        for (j = 0; j < n - i - 1; j++) {

            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }

        // If no swapping occurs, array is already sorted
        if (swapped == false) {
            break;
        }
    }
}

// Function to print an array
void printArray(int* arr, int size) {
    int i;

    for (i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
}

// Driver code
int main() {
    int arr[] = {5, 1, 4, 2, 8};

    int N = sizeof(arr) / sizeof(arr[0]);

    bubbleSort(arr, N);

    cout << "Sorted array: \n";
    printArray(arr, N);

    return 0;
}
