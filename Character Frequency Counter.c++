#include <iostream>
#include <map>
using namespace std;

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);

    map<char, int> freq;
    for (char ch : s) {
        if (ch != ' ') freq[ch]++;
    }

    for (auto p : freq)
        cout << p.first << ": " << p.second << endl;

    return 0;
}
