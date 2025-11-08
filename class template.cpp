#include <iostream>
using namespace std;

template <class T>
class Box {
    T value;
public:
    Box(T v) : value(v) {}
    void show() {
        cout << "Box contains: " << value << endl;
    }
};

int main() {
    Box<int> intBox(100);
    Box<string> strBox("Devikaverse");

    intBox.show();     // Output: Box contains: 100
    strBox.show();     // Output: Box contains: Devikaverse

    return 0;
}
