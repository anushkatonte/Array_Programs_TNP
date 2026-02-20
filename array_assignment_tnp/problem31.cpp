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

    int total = 0;
    for(int i = 0; i < n; i++)
        total += arr[i];

    int leftSum = 0;

    for(int i = 0; i < n; i++) {
        total -= arr[i];
        if(leftSum == total) {
            cout << "Equilibrium index: " << i;
            return 0;
        }
        leftSum += arr[i];
    }

    cout << "No equilibrium index";

    return 0;
}