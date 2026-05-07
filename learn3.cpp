#include<iostream>
#include<string>

using namespace std;

int main() {
    cout << "Choose Your Assets: ";
    string asset;
    cin >> asset;
    cout << "Your Asset is: " << asset << endl;
    cout << "Enter Your Order Result: " << endl;
    double ordersHistory[3];
    cin >> ordersHistory[0];
    cin >> ordersHistory[1];
    cin >> ordersHistory[2];
    double netProfit = ordersHistory[0] + ordersHistory[1] + ordersHistory[2];
    cout << "Your Net Profit = " << netProfit << endl;
    return 0;
}