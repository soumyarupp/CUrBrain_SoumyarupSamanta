#include <iostream>
#include <vector>
#include <utility>
using namespace std;

void segregateEvens(vector<int>& arr) {
    int slow = 0;

    for (int fast = 0; fast < (int)arr.size(); fast++) {
        if (arr[fast] % 2 == 0) {
            swap(arr[slow], arr[fast]);
            slow++;
        }
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    segregateEvens(arr);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
