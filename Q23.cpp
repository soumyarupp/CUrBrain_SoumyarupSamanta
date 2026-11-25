#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int minSubarraySum(const vector<int>& arr) {
    int n = arr.size();
    int minSum = INT_MAX;

    for (int i = 0; i < n; i++) {
        int sum = 0;

        for (int j = i; j < n; j++) {
            sum += arr[j];
            minSum = min(minSum, sum);
        }
    }

    return minSum;
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << minSubarraySum(arr);

    return 0;
}
