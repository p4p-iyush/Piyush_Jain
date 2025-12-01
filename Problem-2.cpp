#include <iostream>
using namespace std;

int main() {
    int x;
    cout << "Enter a number: ";
    cin >> x;

    for (int i = 1; i <= x; i++) {
        cout << (2 * i - 1);
        if (i < x) cout << ", ";
    }
}
