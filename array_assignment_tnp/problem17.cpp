#include <iostream>
using namespace std;

int main() {
    int arr[] = {16, 17, 4, 3, 5, 2};
    int n = 6;

    cout << "Leader Elements: ";

    for(int i = 0; i < n; i++) {
        bool leader = true;

        for(int j = i + 1; j < n; j++) {
            if(arr[i] < arr[j]) {
                leader = false;
                break;
            }
        }

        if(leader)
            cout << arr[i] << " ";
    }

    return 0;
}