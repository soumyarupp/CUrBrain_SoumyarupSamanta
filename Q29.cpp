#include <iostream>
#include <string>
using namespace std;

bool validateClickstream(const string& target, const string& stream) {
    int i = 0;
    int j = 0;

    while (i < (int)target.size() && j < (int)stream.size()) {
        if (target[i] == stream[j]) {
            i++;
        }
        j++;
    }

    return i == (int)target.size();
}

int main() {
    string target, stream;
    cin >> target >> stream;

    cout << (validateClickstream(target, stream) ? "true" : "false");

    return 0;
}
