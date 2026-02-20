#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, k;
    cout << "Enter size: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter k: ";
    cin >> k;

    sort(arr.begin(), arr.end());

    if(k > 0 && k <= n)
        cout << "Kth smallest element: " << arr[k - 1];
    else
        cout << "Invalid k";

    return 0;
}