#include <iostream>
#include <string>

using namespace std;

int main() {
    string pw;
    cout << "Create a password: ";
    cin >> pw;

    int count = 0;
    bool hasExactThree = false;

    for (int i = 0; i < (int)pw.length(); i++) {
        if (pw[i] == '7') {
            count++;
        } else {
            if (count == 3) {
                hasExactThree = true;
            }
            count = 0;
        }
    }

    if (count == 3) {
        hasExactThree = true;
    }

    if (hasExactThree) {
        cout << "Good password.\n";
    } else {
        cout << "Bad password.\n";
    }

    return 0;
}
