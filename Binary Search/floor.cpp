#include<bits/stdc++.h>
using namespace std;

int findFloor(vector<int>& arr, int n, int x) {
    int ans = -1;
    int low = 0, high = n - 1;
    while(low <= high) {
        int mid = (low + high) / 2;
        if(arr[mid] <= x) {
            ans = arr[mid];
            low = mid + 1;
        }
        else high = mid - 1;
    }
    return ans;
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++) cin >> arr[i];
    int x;
    cout << "Enter element for floor: ";
    cin >> x;
    cout << findFloor(arr, n, x);
    return 0;
}