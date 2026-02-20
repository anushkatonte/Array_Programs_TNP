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

    int missing = 1;

    for(int i = 0; i < n; i++) {
        if(arr[i] == missing)
            missing++;
    }

    cout << "First missing positive: " << missing;

    return 0;
}