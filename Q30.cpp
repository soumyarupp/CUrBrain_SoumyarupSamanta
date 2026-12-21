#include <iostream>
#include <vector>
using namespace std;

vector<int> sortedSquares(const vector<int>& nums) {
    int n = nums.size();
    vector<int> res(n, 0);

    int left = 0;
    int right = n - 1;
    int pos = n - 1;

    while (left <= right) {
        int leftSq = nums[left] * nums[left];
        int rightSq = nums[right] * nums[right];

        if (leftSq > rightSq) {
            res[pos] = leftSq;
            left++;
        }
        else {
            res[pos] = rightSq;
            right--;
        }

        pos--;
    }

    return res;
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<int> result = sortedSquares(nums);

    for (int i = 0; i < n; i++) {
        cout << result[i] << " ";
    }

    return 0;
}
