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

    int maxSum = INT_MIN, currSum = 0;

    for(int i = 0; i < n; i++) {
        currSum += arr[i];
        if(currSum > maxSum)
            maxSum = currSum;
        if(currSum < 0)
            currSum = 0;
    }

    cout << "Maximum subarray sum: " << maxSum;

    return 0;
}
