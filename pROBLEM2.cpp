#include <iostream>
using namespace std;

double average(int n, int arr[]) {
    if (n == 0) return 0;

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    return (double)sum / n;
}

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    double avg = average(n, arr);
    cout << "Average: " << avg << endl;

    return 0;
}