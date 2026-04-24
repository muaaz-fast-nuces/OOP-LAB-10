#include <bits/stdc++.h>
using namespace std;

int main() {
    ofstream file("signup.txt", ios::app);
    string name, email;
    char choice;

    do {
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter email: ";
        getline(cin, email);

        file << "Name: " << name << ", Email: " << email << "\n";

        cout << "Add more? (y/n): ";
        cin >> choice;
        cin.ignore();
    } while (choice == 'y');

    file.close();
}