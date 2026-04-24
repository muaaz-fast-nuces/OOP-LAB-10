#include <bits/stdc++.h>
using namespace std;

struct Student {
    char name[50];
    int id;
    float gpa;
};

int main() {
    ofstream out("students.dat", ios::binary);
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student s;

    for (int i = 0; i < n; i++) {
        cout << "Enter name: ";
        cin.ignore();
        cin.getline(s.name, 50);
        cout << "Enter id: ";
        cin >> s.id;
        cout << "Enter gpa: ";
        cin >> s.gpa;

        out.write((char*)&s, sizeof(s));
    }
    out.close();

    ifstream in("students.dat", ios::binary);

    while (in.read((char*)&s, sizeof(s))) {
        cout << "Name: " << s.name << ", ID: " << s.id << ", GPA: " << s.gpa << endl;
    }

    in.close();
}
