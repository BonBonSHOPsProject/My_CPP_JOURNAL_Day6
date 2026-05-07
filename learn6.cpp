#include<iostream>
#include<string>

using namespace std;

int main() {
    string asset;
    cout << "Enter your assets: ";
    cin >> asset;
    int allOrder = 0;
    double netProfit;
    double rawProfit = 0;
    while (true) {
        allOrder ++;
        cout << "Order |" << allOrder << "| :";
        cin >> rawProfit;
        if(rawProfit == 0) {
            allOrder--;
            break;
        } 
        netProfit += rawProfit;
    }
    cout << "-----------------------------------------" << endl;
    cout << "Asset: " << asset << endl;
    cout << "You have: " << allOrder << " Order" << endl;
    cout << "Your Net Profit = " << netProfit << endl;
}