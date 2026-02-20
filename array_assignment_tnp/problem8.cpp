#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 4, 5, 6, 8};
    int n = 5;
    int target = 10;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] + arr[j] == target) {
                cout << "Pair Found: " << arr[i] << " and " << arr[j];
                return 0;
            }
        }
    }

    cout << "No Pair Found";

    return 0;
}