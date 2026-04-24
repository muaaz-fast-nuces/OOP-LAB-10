#include <bits/stdc++.h>
using namespace std;

int main() {
    ofstream file("system_log.txt", ios::app);

    time_t now = time(0);
    char* dt = ctime(&now);

    file << "System started at: " << dt;

    file.close();
}