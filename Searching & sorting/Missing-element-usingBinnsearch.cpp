#include <iostream>
using namespace std;

// Standard binary search: returns true if target exists and false agar nahi he toh //
bool BinSearch(int arr[], int n, int target) {
    int l = 0, r = n - 1;
    while(l <= r) {
        int mid = (l + r) / 2;
        if(arr[mid] == target) return true;
        else if(arr[mid] > target) r = mid - 1;
        else l = mid + 1;
    }
    return false;
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;
    int arr[n];
    cout << "Enter sorted elements: ";
    for(int i = 0; i < n; i++) cin >> arr[i];
    int start, end;
    cout << "Enter range [start, end]: ";
    cin >> start >> end;

    cout << "Missing elements are: ";
    for(int x = start; x <= end; x++) {
        if(!BinSearch(arr, n, x)) {
            cout << x << " ";
        }
    }
    cout << endl;
    return 0;
}