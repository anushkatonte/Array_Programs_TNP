#include <iostream>
#include <set>
using namespace std;

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    set<int> s(arr, arr + n);
    int longest = 0;

    for(int num : s) {
        if(s.find(num - 1) == s.end()) {
            int current = num;
            int count = 1;

            while(s.find(current + 1) != s.end()) {
                current++;
                count++;
            }

            longest = max(longest, count);
        }
    }

    cout << "Longest consecutive length: " << longest;

    return 0;
}