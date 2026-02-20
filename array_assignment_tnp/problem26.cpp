#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    for(int i = 0; i < n; i++) {
        if((i == 0 || arr[i] >= arr[i - 1]) &&
           (i == n - 1 || arr[i] >= arr[i + 1])) {
            cout << "Peak element: " << arr[i];
            break;
        }
    }

    return 0;
}
