#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

bool isVowel(char c) {
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

int maxVowels(const string& s, int k) {
    int count = 0;

    for (int i = 0; i < k; i++) {
        if (isVowel(s[i])) {
            count++;
        }
    }

    int maxCount = count;

    if (maxCount == k) {
        return k;
    }

    for (int i = k; i < (int)s.size(); i++) {
        if (isVowel(s[i])) {
            count++;
        }
        if (isVowel(s[i - k])) {
            count--;
        }

        maxCount = max(maxCount, count);

        if (maxCount == k) {
            return k;
        }
    }

    return maxCount;
}

int main() {
    string s;
    int k;
    cin >> s >> k;

    cout << maxVowels(s, k);

    return 0;
}
