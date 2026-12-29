#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

double maxAverageLoad(const vector<int>& loads, int k) {
    long long windowSum = 0;

    for (int i = 0; i < k; i++) {
        windowSum += loads[i];
    }

    long long maxSum = windowSum;

    for (int i = k; i < (int)loads.size(); i++) {
        windowSum += loads[i] - loads[i - k];
        maxSum = max(maxSum, windowSum);
    }

    return (double)maxSum / k;
}

int main() {
    int n, k;
    cin >> n;

    vector<int> loads(n);

    for (int i = 0; i < n; i++) {
        cin >> loads[i];
    }

    cin >> k;

    cout << maxAverageLoad(loads, k);

    return 0;
}
