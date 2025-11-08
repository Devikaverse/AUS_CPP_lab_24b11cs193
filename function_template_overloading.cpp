#include <iostream>
using namespace std;

template <class T>
void show(T data) {
    cout << "Template function: " << data << endl;
}

void show(int data) {
    cout << "Overloaded non-template function: " << data << endl;
}

int main() {
    show(100);        // Calls non-template version (exact match)
    show(3.14);       // Calls template version
    show("Devika");   // Calls template version

    return 0;
}
