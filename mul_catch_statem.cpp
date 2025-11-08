#include <iostream>
#include <stdexcept>  // For standard exception types

using namespace std;

int main() {
    try {
        int choice;
        cout << "Enter 1 to throw int, 2 for char, 3 for standard exception: ";
        cin >> choice;

        if (choice == 1)
            throw 404;
        else if (choice == 2)
            throw 'X';
        else if (choice == 3)
            throw runtime_error("Standard runtime error");
        else
            cout << "No exception thrown." << endl;

    } catch (int e) {
        cout << "Caught an integer exception: " << e << endl;
    } catch (char e) {
        cout << "Caught a character exception: " << e << endl;
    } catch (const exception& e) {
        cout << "Caught a standard exception: " << e.what() << endl;
    }

    return 0;
}
