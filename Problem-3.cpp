#include <iostream>
using namespace std;

int main() {
    int x;
    cout << "Enter a number: ";
    cin >> x;

    int limit = x;
    if (x % 2 == 0) limit = x - 1; 

    for (int i = 1; i <= limit; i++) {
        cout << (2 * i - 1);
        if (i < limit) cout << ", ";
    }
}
