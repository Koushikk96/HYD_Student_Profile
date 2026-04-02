#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int id;
};

int main() {
    Student s;
    cout << "Enter name and ID: ";
    cin >> s.name >> s.id;
    cout << "Student: " << s.name << ", ID: " << s.id << endl;
    return 0;
}
