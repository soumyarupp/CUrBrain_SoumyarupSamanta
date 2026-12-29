#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int longestReliableStreak(const string& logs, int maxErrors) {
    int left = 0;
    int errors = 0;
    int maxLen = 0;

    for (int right = 0; right < (int)logs.size(); right++) {
        if (logs[right] == 'E') {
            errors++;
        }

        while (errors > maxErrors) {
            if (logs[left] == 'E') {
                errors--;
            }
            left++;
        }

        maxLen = max(maxLen, right - left + 1);
    }

    return maxLen;
}

int main() {
    string logs;
    int maxErrors;
    getline(cin, logs);
    cin >> maxErrors;

    cout << longestReliableStreak(logs, maxErrors);

    return 0;
}
