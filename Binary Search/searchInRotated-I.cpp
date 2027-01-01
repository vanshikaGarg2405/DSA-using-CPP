#include<bits/stdc++.h>
using namespace std;

int searchInRotated(vector<int>& arr, int n, int x) {
    int low = 0, high = n - 1;
    while(low <= high) {
        int mid = (low + high) / 2;
        if(arr[mid] == x) return mid;
        if(arr[low] <= arr[mid]) {
            if(arr[low] <= x && x <= arr[mid]) high = mid - 1;
            else low = mid + 1;
        }
        else {
            if(arr[mid] <= x && x <= arr[high]) low = mid + 1;
            else high = mid - 1;
        }
    }
    return -1;
}

int main() {
    int n;
    cout <<"Enter n: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++) cin >> arr[i];
    int x;
    cout << "Enter target: ";
    cin >> x;
    cout << searchInRotated(arr, n, x);
    return 0;
}