#include<iostream>
#include<string>

using namespace std;

int main() {
    int age;
    cout << "Enter Your Age: ";
    cin >> age;
    if (age >= 18) {
        cout << "You're Man";
    } else if(age <18 && age >=13) {
        cout << "You're Boy";
    } else {
        cout << "Yor're Baby";
    }
    
}