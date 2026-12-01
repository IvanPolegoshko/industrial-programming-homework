#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream fin1("input1.txt");
    ifstream fin2("input2.txt");

    string x, y;
    getline(fin1, x);
    getline(fin2, y);

    // Проверяем, является ли Y (из input2.txt) подстрокой X (из input1.txt)
    if (x.find(y) != string::npos) {
        cout << "yes" << endl;
    } else {
        cout << "no" << endl;
    }

    fin1.close();
    fin2.close();
    return 0;
}