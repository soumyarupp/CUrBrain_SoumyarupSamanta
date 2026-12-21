#include <iostream>
#include <string>
using namespace std;

bool isValidDir(char c) {
    return c == 'N' || c == 'S' || c == 'E' || c == 'W';
}

bool isReturnToBase(const string& log) {
    int left = 0;
    int right = (int)log.size() - 1;

    while (left < right) {
        while (left < right && !isValidDir(log[left])) {
            left++;
        }

        while (left < right && !isValidDir(log[right])) {
            right--;
        }

        if (log[left] != log[right]) {
            return false;
        }

        left++;
        right--;
    }

    return true;
}

int main() {
    string log;
    getline(cin, log);

    cout << (isReturnToBase(log) ? "true" : "false");

    return 0;
}
