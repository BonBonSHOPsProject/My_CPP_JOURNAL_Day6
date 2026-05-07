#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));
    int secretNum = (rand() % 100 ) + 1;
    cout << "I have a sceret number (1-100) Can you guess it :)...." << endl;
    int userGuessNumber = 0;
    int userTry = 1;
    cout << "Password = " << secretNum << endl;

    while(true) {
        cout << "What's on your mind: ";
        cin >> userGuessNumber;
        if(userGuessNumber == secretNum) {
            string iWantMore;
            bool again;
            cout << "FUCK YEAHHH" << endl;
            cout << "You have try: " << userTry << " Times" << endl;
            cout << "It's Fun? wanna play more (Y/N): ";
            cin >> iWantMore;
            if(iWantMore == "Y" || "y") {
                userTry = (userTry * 0) + 1;
                again = true;
                cout << iWantMore << " Y";
                iWantMore;
        
            } else if (iWantMore == "N" || "n") {
                cout << iWantMore;
                again = false;
              
            } else {
                cout << "I told you (Y/N) not otherwise, GET OUT" << endl;
                again = false;
            }
            if(again) {
                continue;
            } else {
                break;
            }
        } else {
            userTry++;
            cout << "Hell Nah ";
            if(userGuessNumber < secretNum) {
                cout << "More than " << userGuessNumber << endl;
            } else {
                cout << "Less than " << userGuessNumber << endl;
            }
        }
    }
}