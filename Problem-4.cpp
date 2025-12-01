#include <iostream>
#include <map>
using namespace std;

int main() {
    int arr[] = {1,2,8,9,12,46,76,82,15,20,30};
    int size = sizeof(arr) / sizeof(arr[0]);

    map<int, int> result;

    for (int i = 1; i <= 9; i++) {
        int count = 0;
        for (int j = 0; j < size; j++) {
            if (arr[j] % i == 0)
                count++;
        }
        result[i] = count;
    }

    cout << "{";  
    int i = 0;
    for (auto &pair : result) {
        cout << pair.first << ": " << pair.second;
        if (i < result.size() - 1) cout << ", ";
        i++;
    }
    cout << "}";
}
