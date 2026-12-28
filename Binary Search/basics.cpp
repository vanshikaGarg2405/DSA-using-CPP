#include <bits/stdc++.h>
using namespace std;

int iterativeSearch(vector<int>& arr, int n, int target) {
    sort(arr.begin(), arr.end());
    int low = 0, high = n - 1;
    while(low <= high) {
        int mid = (low + high) / 2;
        if(arr[mid] == target) return mid;
        else if(target > arr[mid]) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int recursiveSearch(vector<int>& arr, int low, int high, int target) {
    if(low > high) return -1;
    int mid = (low + (high - low)) / 2;
    if(arr[mid] == target) return mid;
    else if(target > arr[mid]) return recursiveSearch(arr, mid + 1, high, target);
    else return recursiveSearch(arr, low, mid - 1, target);
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++) cin >> arr[i];
    int target;
    cout << "Element to find: ";
    cin >> target;
    int low = 0, high = n - 1;
    cout << recursiveSearch(arr, low, high, target);
    return 0;
}