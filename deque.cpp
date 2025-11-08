#include <iostream>
#include <deque>
using namespace std;

int main() {
    deque<int> dq;

    // Insert elements
    dq.push_back(10);
    dq.push_front(20);
    dq.push_back(30);
    dq.push_front(40);

    // Display deque
    cout << "Deque elements: ";
    for (int i = 0; i < dq.size(); i++) {
        cout << dq[i] << " ";
    }

    // Remove elements
    dq.pop_front();
    dq.pop_back();

    // Display after removal
    cout << "\nAfter pop_front and pop_back: ";
    for (int i = 0; i < dq.size(); i++) {
        cout << dq[i] << " ";
    }

    return 0;
}
