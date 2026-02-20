#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    int arr[n], left[n], right[n], result[n];

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    left[0] = 1;
    for(int i = 1; i < n; i++)
        left[i] = left[i - 1] * arr[i - 1];

    right[n - 1] = 1;
    for(int i = n - 2; i >= 0; i--)
        right[i] = right[i + 1] * arr[i + 1];

    for(int i = 0; i < n; i++)
        result[i] = left[i] * right[i];

    cout << "Result array: ";
    for(int i = 0; i < n; i++)
        cout << result[i] << " ";

    return 0;
}