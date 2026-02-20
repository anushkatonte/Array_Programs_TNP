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

    int left = 0, right = n - 1;

    while(left <= right) {
        if(left != right)
            cout << arr[right--] << " ";
        cout << arr[left++] << " ";
    }

    return 0;
}