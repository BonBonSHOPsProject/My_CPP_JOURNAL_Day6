#include <iostream>
#include <string>

using namespace std;

void greet(string name) {
    cout << "Hello, " << name << endl;
}

void disPlayInt(int text) {
    cout << text << endl;
}

int multiplyInt(int a,int b) {
    int c = a * b;
    return c;
}

int main() {
    greet("Zhang luo de");
    disPlayInt(multiplyInt(5,2));
    return 0;
}