#include <iostream>
using namespace std;

class QuickSort {
public:

    void quickSort(int arr[], int n) {

        int stack[100];
        int top = -1;

        stack[++top] = 0;
        stack[++top] = n - 1;

        while (top >= 0) {

            int high = stack[top--];
            int low = stack[top--];

            int pivot = arr[high];
            int i = low - 1;

            for (int j = low; j < high; j++) {

                if (arr[j] < pivot) {

                    i++;

                    int temp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = temp;
                }
            }

            int temp = arr[i + 1];
            arr[i + 1] = arr[high];
            arr[high] = temp;

            int p = i + 1;

            if (p - 1 > low) {
                stack[++top] = low;
                stack[++top] = p - 1;
            }

            if (p + 1 < high) {
                stack[++top] = p + 1;
                stack[++top] = high;
            }
        }
    }
};

int main() {

    QuickSort q;

    int arr[] = {5, 3, 8, 2, 1, 7};
    int n = 6;

    q.quickSort(arr, n);

    cout << "Sorted Array: ";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
