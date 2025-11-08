#include <iostream>
#include <map>
using namespace std;

int main() {
    map<int, string> student;

    // Insert key-value pairs
    student.insert(pair<int, string>(101, "Alice"));
    student.insert(pair<int, string>(102, "Bob"));
    student[103] = "Charlie"; // Another way to insert

    // Display map using iterator
    cout << "Student Map:\n";
    map<int, string>::iterator it;
    for (it = student.begin(); it != student.end(); ++it) {
        cout << "Roll No: " << it->first << ", Name: " << it->second << endl;
    }

    // Find and erase key 102
    it = student.find(102);
    if (it != student.end()) {
        student.erase(it);
    }

    // Display map after deletion
    cout << "\nAfter deleting Roll No 102:\n";
    for (it = student.begin(); it != student.end(); ++it) {
        cout << "Roll No: " << it->first << ", Name: " << it->second << endl;
    }

    return 0;
}
