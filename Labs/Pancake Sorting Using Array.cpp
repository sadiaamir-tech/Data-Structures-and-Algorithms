
#include <iostream>
using namespace std;

class Solution {
public:
    int flips[1000];
    int count = 0;

    void flip(int arr[], int k) {
        int start = 0;
        int end = k - 1;

        while (start < end) {
            int temp = arr[start];
            arr[start] = arr[end];
            arr[end] = temp;

            start++;
            end--;
        }

        flips[count] = k;
        count++;
    }

    void pancakeSort(int arr[], int n) {
        count = 0;

        for (int size = n; size > 1; size--) {
            int maxIndex = 0;

            // Find maximum element
            for (int i = 1; i < size; i++) {
                if (arr[i] > arr[maxIndex]) {
                    maxIndex = i;
                }
            }

            // If maximum is already at correct position
            if (maxIndex == size - 1) {
                continue;
            }

            // Bring maximum to the beginning
            if (maxIndex != 0) {
                flip(arr, maxIndex + 1);
            }

            // Move maximum to its correct position
            flip(arr, size);
        }
    }

    void displayFlips() {
        cout << "Flip sequence: ";

        for (int i = 0; i < count; i++) {
            cout << flips[i] << " ";
        }

        cout << endl;
    }
};

int main() {
    Solution s;

    int arr[] = {3, 2, 4, 1};
    int n = 4;

    s.pancakeSort(arr, n);

    cout << "Sorted Array: ";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    s.displayFlips();

    return 0;
}

