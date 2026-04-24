#include <bits/stdc++.h>
using namespace std;

int main() {
    fstream file("draft.txt", ios::in | ios::out);

    string word;
    streampos pos;

    while (file >> word) {
        if (word == "teh") {
            pos = file.tellg();
            file.seekp(pos - (streamoff)3);
            file << "the";
            break;
        }
    }

    file.close();
}