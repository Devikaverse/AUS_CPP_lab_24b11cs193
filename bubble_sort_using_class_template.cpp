#include <iostream>
using namespace std;

template <class T>
void bubbleSort(T arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                // Swap elements
                T temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

template <class T>
void printArray(T arr[], int n) {
    for (int i = 0; i < n; ++i)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    int intArr[] = {5, 2, 9, 1, 5};
    float floatArr[] = {3.1, 2.4, 5.6, 1.2};
    char charArr[] = {'z', 'a', 'c', 'b'};

    bubbleSort(intArr, 5);
    bubbleSort(floatArr, 4);
    bubbleSort(charArr, 4);

    cout << "Sorted int array: ";
    printArray(intArr, 5);

    cout << "Sorted float array: ";
    printArray(floatArr, 4);

    cout << "Sorted char array: ";
    printArray(charArr, 4);

    return 0;
}
