#include <iostream>
#include <vector>
#include <climits>
#include <cstdlib>
using namespace std;

pair<int, int> closestPair(const vector<int>& arr, int target) {
    int left = 0;
    int right = arr.size() - 1;

    long long minDiff = LLONG_MAX;
    pair<int, int> ans;

    while (left < right) {
        long long sum = (long long)arr[left] + arr[right];
        long long diff = abs(sum - target);

        if (diff < minDiff) {
            minDiff = diff;
            ans = {arr[left], arr[right]};
        }

        if (sum == target) {
            break;
        }
        else if (sum < target) {
            left++;
        }
        else {
            right--;
        }
    }

    return ans;
}

int main() {
    int n, target;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cin >> target;

    pair<int, int> result = closestPair(arr, target);

    cout << "(" << result.first << ", "
         << result.second << ")";

    return 0;
}
