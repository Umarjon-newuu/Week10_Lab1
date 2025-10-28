#include <iostream>
using namespace std;

int indexOfLargestElement(double array[], int size) {
    if (size == 0) return -1;

    int maxIndex = 0;
    for (int i = 1; i < size; i++) {
        if (array[i] > array[maxIndex]) {
            maxIndex = i;
        }
    }

    return maxIndex;
}

int main() {
    const int SIZE = 15;
    double numbers[SIZE];

    cout << "Enter 15 numbers: " << endl;
    for (int i = 0; i < SIZE; i++) {
        cin >> numbers[i];
    }

    int largestIndex = indexOfLargestElement(numbers, SIZE);

    cout << "The index of the largest element is: " << largestIndex << endl;

    return 0;
}