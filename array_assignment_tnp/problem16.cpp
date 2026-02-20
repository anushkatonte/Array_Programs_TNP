#include <iostream>
using namespace std;

int main() {
    int arr1[] = {1, 2, 3};
    int arr2[] = {1, 2, 3};
    int n = 3;

    bool equal = true;

    for(int i = 0; i < n; i++) {
        if(arr1[i] != arr2[i]) {
            equal = false;
            break;
        }
    }

    if(equal)
        cout << "Arrays are Equal";
    else
        cout << "Arrays are Not Equal";

    return 0;
}