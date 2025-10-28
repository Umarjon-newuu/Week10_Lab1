#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "n=";
    cin >> n;

    char characters[n];
    int uppercase = 0, lowercase = 0, digit = 0, special = 0;

    //Read
    for (int i = 0; i < n; i++) {
        cin >> characters[i];
    }

    //Count
    for (int i = 0; i < n; i++) {
        if (characters[i] >= 'A' && characters[i] <= 'Z') {
            uppercase++;
        }
        else if (characters[i] >= 'a' && characters[i] <= 'z') {
            lowercase++;
        }
        else if (characters[i] >= '0' && characters[i] <= '9') {
            digit++;
        }
        else {
            special++;
        }
    }

    //Resultlarni qorsatish
    cout << "Uppercase:" << uppercase << endl;
    cout << "Lowercase:" << lowercase << endl;
    cout << "Digit:" << digit << endl;
    cout << "Special:" << special << endl;

    return 0;
}