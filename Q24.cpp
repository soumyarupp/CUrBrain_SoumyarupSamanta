#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int minSubarrayLength(const vector<int>& arr, int target) {
    int n = arr.size();
    int minLength = INT_MAX;

    for (int i = 0; i < n; i++) {
        int sum = 0;

        for (int j = i; j < n; j++) {
            sum += arr[j];

            if (sum >= target) {
                minLength = min(minLength, j - i + 1);
                break;
            }
        }
    }

    return minLength == INT_MAX ? 0 : minLength;
}

int main() {
    int n, target;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cin >> target;

    cout << minSubarrayLength(arr, target);

    return 0;
}
