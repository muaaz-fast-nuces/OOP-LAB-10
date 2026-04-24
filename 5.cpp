#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream file("story.txt");
    string line;

    while (getline(file, line)) {
        istringstream iss(line);
        string word;

        while (iss >> word) {
            cout << word << "\n";
        }
    }

    file.close();
}