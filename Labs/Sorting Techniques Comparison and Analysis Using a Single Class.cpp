
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

class Sort {
public:
    int comparisons, swaps;

    // Bubble Sort
    void bubbleSort(int arr[], int n) {
        comparisons = 0;
        swaps = 0;

        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                comparisons++;

                if (arr[j] > arr[j + 1]) {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                    swaps++;
                }
            }
        }
    }

    // Selection Sort
    void selectionSort(int arr[], int n) {
        comparisons = 0;
        swaps = 0;

        for (int i = 0; i < n - 1; i++) {
            int minIndex = i;

            for (int j = i + 1; j < n; j++) {
                comparisons++;

                if (arr[j] < arr[minIndex]) {
                    minIndex = j;
                }
            }

            if (minIndex != i) {
                int temp = arr[i];
                arr[i] = arr[minIndex];
                arr[minIndex] = temp;
                swaps++;
            }
        }
    }

    // Insertion Sort using adjacent swaps
    void insertionSort(int arr[], int n) {
        comparisons = 0;
        swaps = 0;

        for (int i = 1; i < n; i++) {
            int j = i;

            while (j > 0) {
                comparisons++;

                if (arr[j] < arr[j - 1]) {
                    int temp = arr[j];
                    arr[j] = arr[j - 1];
                    arr[j - 1] = temp;
                    swaps++;
                    j--;
                }
                else {
                    break;
                }
            }
        }
    }

    // User choice
    void sortArray(int arr[], int n, string choice) {
        if (choice == "bubble") {
            bubbleSort(arr, n);
        }
        else if (choice == "selection") {
            selectionSort(arr, n);
        }
        else if (choice == "insertion") {
            insertionSort(arr, n);
        }
        else {
            cout << "Invalid sorting choice!";
            return;
        }

        cout << "\nSorted Array: ";
        for (int i = 0; i < n; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    // Display analysis of one technique
    void display(string name) {
        cout << name << endl;
        cout << "Comparisons: " << comparisons << endl;
        cout << "Swaps: " << swaps << endl;
        cout << "Total Operations: " << comparisons + swaps << endl;
        cout << endl;
    }

    // Analysis using a random array
    void analyze(int n) {
        int original[100];
        int arr1[100], arr2[100], arr3[100];

        // Generate random array
        for (int i = 0; i < n; i++) {
            original[i] = rand() % 100 + 1;
        }

        // Copy same array for all techniques
        for (int i = 0; i < n; i++) {
            arr1[i] = original[i];
            arr2[i] = original[i];
            arr3[i] = original[i];
        }

        cout << "\nRandom Array: ";
        for (int i = 0; i < n; i++) {
            cout << original[i] << " ";
        }
        cout << "\n\n--- Sorting Analysis ---\n";

        // Bubble Sort analysis
        bubbleSort(arr1, n);
        int bubbleTotal = comparisons + swaps;
        display("Bubble Sort");

        // Selection Sort analysis
        selectionSort(arr2, n);
        int selectionTotal = comparisons + swaps;
        display("Selection Sort");

        // Insertion Sort analysis
        insertionSort(arr3, n);
        int insertionTotal = comparisons + swaps;
        display("Insertion Sort");

        // Find best and worst
        int best = bubbleTotal;
        int worst = bubbleTotal;

        string bestName = "Bubble Sort";
        string worstName = "Bubble Sort";

        if (selectionTotal < best) {
            best = selectionTotal;
            bestName = "Selection Sort";
        }

        if (insertionTotal < best) {
            best = insertionTotal;
            bestName = "Insertion Sort";
        }

        if (selectionTotal > worst) {
            worst = selectionTotal;
            worstName = "Selection Sort";
        }

        if (insertionTotal > worst) {
            worst = insertionTotal;
            worstName = "Insertion Sort";
        }

        cout << "--- Final Result ---\n";
        cout << "Best Technique: " << bestName << endl;
        cout << "Worst Technique: " << worstName << endl;
    }
};

int main() {
    srand(time(0));

    Sort s;

    int n;
    int arr[100];
    string choice;

    cout << "Enter array size (maximum 100): ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Invalid array size!";
        return 0;
    }

    cout << "Enter array elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "\nChoose Sorting Technique:\n";
    cout << "1. bubble\n";
    cout << "2. selection\n";
    cout << "3. insertion\n";
    cout << "Enter your choice: ";
    cin >> choice;

    s.sortArray(arr, n, choice);

    // Perform analysis on random array
    s.analyze(n);

    return 0;
}

