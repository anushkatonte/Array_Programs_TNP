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

    int candidate = arr[0], count = 1;

    for(int i = 1; i < n; i++) {
        if(arr[i] == candidate)
            count++;
        else
            count--;

        if(count == 0) {
            candidate = arr[i];
            count = 1;
        }
    }

    count = 0;
    for(int i = 0; i < n; i++)
        if(arr[i] == candidate)
            count++;

    if(count > n/2)
        cout << "Majority element: " << candidate;
    else
        cout << "No majority element";

    return 0;
}
