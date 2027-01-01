#include<bits/stdc++.h>
using namespace std;

//Using lower and upper bound
pair<int, int> firstLastOccurence(vector<int>& arr, int n, int x) {
    int lb = lower_bound(arr.begin(), arr.end(), x) - arr.begin();
    int ub = upper_bound(arr.begin(), arr.end(), x) - arr.begin();
    if(lb == n || arr[lb] != x) return {-1, -1};
    return {lb, ub - 1};
}
int countOccur(vector<int>& arr, int n, int x) {
    pair<int, int> ans = firstLastOccurence(arr, n, x);
    if(ans.first == -1) return 0;
    return ans.second - ans.first + 1;
}

//Using simple binary search
int firstOccur(vector<int>& arr, int n, int x) {
    int low = 0, high = n - 1, first = -1;
    while(low <= high) {
        int mid = (low + high) / 2;
        if(arr[mid] == x) {
            first = mid;
            high = mid - 1;
        }
        else if(arr[mid] < x) low = mid + 1;
        else high = mid - 1;
    }
    return first;
}
int lastOccur(vector<int>& arr, int n, int x) {
    int low = 0, high = n - 1, last = -1;
    while(low <= high) {
        int mid = (low + high) / 2;
        if(arr[mid] == x) {
            last = mid;
            low = mid + 1;
        }
        else if(arr[mid] < x) low = mid + 1;
        else high = mid - 1;
    }
    return last;
}
pair<int, int> firstLastBinary(vector<int>& arr, int n, int x) {
    int first = firstOccur(arr, n, x);
    if(first == -1) return {-1, -1};
    int last = lastOccur(arr, n, x);
    return {first, last};
}

int countOccurBinary(vector<int>& arr, int n, int x) {
    pair<int, int> ans = firstLastBinary(arr, n, x);
    if(ans.first == -1) return 0;
    return ans.second - ans.first + 1;
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++) cin >> arr[i];
    int x;
    cout << "Enter no. to count occurences: ";
    cin >> x;
    cout << countOccurBinary(arr, n, x);
    return 0;
}