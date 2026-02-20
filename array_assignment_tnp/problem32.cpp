#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    sort(arr, arr + n);

    int prod1 = arr[0] * arr[1];
    int prod2 = arr[n - 1] * arr[n - 2];

    cout << "Maximum product: " << max(prod1, prod2);

    return 0;
}