#include <bits/stdc++.h>
using namespace std;

int main() {
    fstream file("backup_log.txt", ios::app | ios::out);

    string log;

    while (true) {
        getline(cin, log);
        if (log == "exit") break;

        file << log << "\n";

        cout << "File size: " << file.tellp() << " bytes\n";
    }

    file.close();
}