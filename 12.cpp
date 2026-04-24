#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream file("article.txt");

    int offset;
    cout << "Enter byte offset: ";
    cin >> offset;

    cout << "Before seek: " << file.tellg() << endl;

    file.seekg(offset);

    cout << "After seek: " << file.tellg() << endl;

    char buffer[101];
    file.read(buffer, 100);
    buffer[file.gcount()] = '\0';

    cout << buffer << endl;

    file.close();
}