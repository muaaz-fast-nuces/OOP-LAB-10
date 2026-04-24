#include <bits/stdc++.h>
using namespace std;

int main() {
    ofstream file("diary.txt", ios::app);
    string line;

    while (true) {
        getline(cin, line);
        if (line == "exit") break;
        file << line << "\n";
    }

    file.close();
}