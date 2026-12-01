#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string forbidden = "useragreement";
    string line;

    while (getline(cin, line)) {
        for (char ch : line) {
            char lower_ch = static_cast<char>(tolower(static_cast<unsigned char>(ch)));
            if (forbidden.find(lower_ch) == string::npos) {
                cout << ch;
            }
        }
        cout << '\n';
    }

    return 0;
}