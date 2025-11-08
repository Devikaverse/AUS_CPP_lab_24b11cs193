#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream outFile("hello.txt");         // Opens or creates the file
    outFile << "Welcome to devikaverse!";  // Writes to the file
    outFile.close();                       // Closes the file
    return 0;
}
