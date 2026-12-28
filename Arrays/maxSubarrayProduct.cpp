#include <bits/stdc++.h>
using namespace std;

int maxProductBrute(vector<int>& arr, int n) {
    int maxi = INT_MIN;
    for(int i = 0; i < n; i++) {
        for(int j = i; j < n; j++) {
            int prod = 1;
            for(int k = i; k < j; k++) prod *= arr[k];
            maxi = max(maxi, prod);
        }
    }
    return maxi;
}

int maxProductBetter(vector<int>& arr, int n) {
    int maxi = INT_MIN;
    for(int i = 0; i < n; i++) {
        int prod = 1;
        for(int j = i; j < n; j++) {
            prod *= arr[j];
            maxi = max(maxi, prod);
        }
    }
    return maxi;
}

int maxProductOptimal(vector<int>& arr, int n) {
    int ans = INT_MIN, pre = 1, suff = 1;
    for(int i = 0; i < n; i++) {
        if(pre == 0) pre = 1;
        if(suff == 0) suff = 1;
        pre = pre * arr[i];
        suff = suff * arr[n - i - 1];
        ans = max(ans, max(pre, suff));
    }
    return ans;
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++) cin >> arr[i];
    cout << maxProductOptimal(arr, n);
    return 0;
}