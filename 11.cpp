#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream file("article.txt");
    ofstream out("report.txt");

    string line;
    int chars = 0, words = 0, lines = 0, punct = 0;

    while (getline(file, line)) {
        lines++;
        chars += line.size();

        istringstream iss(line);
        string word;
        while (iss >> word) words++;

        for (char c : line) {
            if (ispunct(c)) punct++;
        }
    }

    out << "Characters: " << chars << "\n";
    out << "Words: " << words << "\n";
    out << "Lines: " << lines << "\n";
    out << "Punctuation: " << punct << "\n";

    file.close();
    out.close();
}