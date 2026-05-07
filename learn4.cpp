#include<iostream>
#include<string>

using namespace std;

int main() {
    cout << "Enter Your Assets: ";
    string asset;
    cin >> asset;
    int backtestOrderHistory;
    cout << "Enter Your All Order: ";
    cin >> backtestOrderHistory;
    double netProfit = 0;
    double rawProfit[backtestOrderHistory];
    for(int i = 0; i < backtestOrderHistory; i++) {
        cout << "Order " << i + 1 << " | Enter Your PnL: ";
        cin >> rawProfit[i];
        netProfit += rawProfit[i];
    }
    cout << "-------------------" << endl;
    cout << "Your Asset is: " << asset << endl;
    cout << "Your Net Profit = " << netProfit << endl;
    return 0;
}