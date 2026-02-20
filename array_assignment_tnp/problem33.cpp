#include <iostream>
#include <climits>
using namespace std;

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    int minVal = arr[0];
    int maxDiff = INT_MIN;

    for(int i = 1; i < n; i++) {
        if(arr[i] - minVal > maxDiff)
            maxDiff = arr[i] - minVal;

        if(arr[i] < minVal)
            minVal = arr[i];
    }

    cout << "Maximum difference: " << maxDiff;

    return 0;
}