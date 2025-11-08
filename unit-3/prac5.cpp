#include <iostream>
using namespace std;

// Template class with two parameters
template <typename K, typename V>
class KeyValue {
private:
    K key;
    V value;

public:
    KeyValue(K k, V v) : key(k), value(v) {}

    void display() {
        cout << "Key: " << key << ", Value: " << value << endl;
    }

    K getKey() { return key; }
    V getValue() { return value; }
};

int main() {
    // Key: int, Value: string
    KeyValue<int, string> kv1(101, "Devika");
    kv1.display();

    // Key: string, Value: float
    KeyValue<string, float> kv2("Score", 98.5);
    kv2.display();

    // Key: char, Value: bool
    KeyValue<char, bool> kv3('A', true);
    kv3.display();

    return 0;
}
