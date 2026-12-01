#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>

using namespace std;

string decToBin(string num) {
    if (num == "0") return "0";
    string bin = "";
    
    while (!num.empty()) {
        int rem = 0;
        string next_num = "";
        for (char c : num) {
            int cur = rem * 10 + (c - '0');
            int div = cur / 2;
            rem = cur % 2;
            if (!next_num.empty() || div > 0) {
                next_num += static_cast<char>(div + '0');
            }
        }
        bin += static_cast<char>(rem + '0');
        num = next_num;
    }
    
    reverse(bin.begin(), bin.end());
    return bin;
}

int main() {
    string s;
    getline(cin, s);

    string current_num = "";
    for (char c : s) {
        if (isdigit(static_cast<unsigned char>(c))) {
            current_num += c;
        } else {
            if (!current_num.empty()) {
                cout << decToBin(current_num);
                current_num = "";
            }
            cout << c;
        }
    }

    if (!current_num.empty()) {
        cout << decToBin(current_num);
    }
    cout << endl;

    return 0;
}