#include<bits/stdc++.h>
using namespace std;

int position(vector<int>& arr, int n, int x) {
    int low = 0, high = n - 1, ans = n;
    while(low <= high) {
        int mid = (low + high) / 2;
        if(arr[mid] >= x) {
            ans = mid;
            high = mid - 1;
        }
        else low = mid + 1;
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
    cout << "Enter element to be positioned: ";
    cin >> x;
    cout << position(arr, n, x);
    return 0;
}