#include <iostream>
#include <vector>
using namespace std;

long long atMost(const vector<int>& readings, int limit) {
    if (limit < 0) {
        return 0;
    }

    int left = 0;
    int oddCount = 0;
    long long total = 0;

    for (int right = 0; right < (int)readings.size(); right++) {
        if (readings[right] % 2 != 0) {
            oddCount++;
        }

        while (oddCount > limit) {
            if (readings[left] % 2 != 0) {
                oddCount--;
            }
            left++;
        }

        total += (right - left + 1);
    }

    return total;
}

long long countExactAnomalies(const vector<int>& readings, int k) {
    return atMost(readings, k) - atMost(readings, k - 1);
}

int main() {
    int n, k;
    cin >> n;

    vector<int> readings(n);

    for (int i = 0; i < n; i++) {
        cin >> readings[i];
    }

    cin >> k;

    cout << countExactAnomalies(readings, k);

    return 0;
}
