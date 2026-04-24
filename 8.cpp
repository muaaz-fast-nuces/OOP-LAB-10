#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream file("article.txt");

    file.seekg(0, ios::end);
    int size = file.tellg();

    file.seekg(size / 2);

    string line;
    for (int i = 0; i < 10 && getline(file, line); i++) {
        cout << line << endl;
    }

    file.close();
}