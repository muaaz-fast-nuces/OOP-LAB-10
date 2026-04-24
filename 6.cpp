#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream file("secret.txt");
    char ch;
    int count = 0;

    while (file.get(ch)) {
        if (isupper(ch)) count++;
    }

    cout << "Uppercase count: " << count << endl;

    file.close();
}
