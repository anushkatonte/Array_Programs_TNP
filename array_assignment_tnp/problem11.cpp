#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 3, 5};
    int n = 6;
    int element = 3;

    cout << "Array after removing " << element << ": ";

    for(int i = 0; i < n; i++) {
        if(arr[i] != element) {
            cout << arr[i] << " ";
        }
    }

    return 0;
}