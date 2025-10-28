#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int count[7] = {0};

    for (int i = 0; i < 10000; i++) {
        int roll = rand() % 6 + 1;
        count[roll]++;
    }
    cout << "Results after 10000 rolls:" << endl;
    cout << "-----------------------------" << endl;
    for (int i = 1; i <= 6; i++) {
        cout << "Face " << i << ": " << count[i] << " times" << endl;
    }

    return 0;
}