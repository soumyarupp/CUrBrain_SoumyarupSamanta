#include <iostream>
#include <vector>
using namespace std;

bool hasBookPair(const vector<int>& prices, int budget) {
    int left = 0;
    int right = (int)prices.size() - 1;

    while (left < right) {
        long long currentSum = (long long)prices[left] + prices[right];

        if (currentSum == budget) {
            return true;
        }
        else if (currentSum < budget) {
            left++;
        }
        else {
            right--;
        }
    }

    return false;
}

int main() {
    int n, budget;
    cin >> n;

    vector<int> prices(n);

    for (int i = 0; i < n; i++) {
        cin >> prices[i];
    }

    cin >> budget;

    cout << (hasBookPair(prices, budget) ? "true" : "false");

    return 0;
}
