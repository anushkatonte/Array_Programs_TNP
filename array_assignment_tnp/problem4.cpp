#include <iostream>
#include <climits>
using namespace std;

int main() {
    int arr[] = {10, 20, 4, 45, 99};
    int n = 5;

    int first = INT_MIN;
    int second = INT_MIN;

    for (int i = 0; i < n; i++) {
        if (arr[i] > first) {
            second = first;
            first = arr[i];
        }
        else if (arr[i] > second && arr[i] != first) {
            second = arr[i];
        }
    }

    cout << "Second Largest = " << second;

    return 0;
}