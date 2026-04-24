#include <bits/stdc++.h>
using namespace std;

int main() {
    string name, message;

    cout << "Enter name: ";
    getline(cin, name);
    cout << "Enter message: ";
    getline(cin, message);

    ofstream file("greeting.txt");

    file << "Dear " << name << ",\n";
    file << message << "\n";
    file << "Best Regards!";

    file.close();
}