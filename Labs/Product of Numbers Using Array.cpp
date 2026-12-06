#include <iostream>
using namespace std;

class ProductOfNumbers {
private:
    int arr[1000];
    int size;

public:
    ProductOfNumbers() {
        size = 0;
    }

    void add(int num) {
        arr[size] = num;
        size++;
    }

    int getProduct(int k) {
        int product = 1;

        for (int i = size - k; i < size; i++) {
            product = product * arr[i];
        }

        return product;
    }
};

int main() {
    ProductOfNumbers productOfNumbers;

    productOfNumbers.add(3);
    productOfNumbers.add(0);
    productOfNumbers.add(2);
    productOfNumbers.add(5);
    productOfNumbers.add(4);

    cout << productOfNumbers.getProduct(2) << endl;
    cout << productOfNumbers.getProduct(3) << endl;
    cout << productOfNumbers.getProduct(4) << endl;

    productOfNumbers.add(8);

    cout << productOfNumbers.getProduct(2) << endl;

    return 0;
}
