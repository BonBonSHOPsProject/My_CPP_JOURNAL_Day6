#include<iostream>
#include<string>

using namespace std;

int main() {
    int winCount = 0;
    int lossCount = 0;
    string asset;
    cout << "Enter your assets: ";
    cin >> asset;
    double netProfit = 0;
    double rawProfit = 0;
    int totalOrder = 0;
    while(true) {
        totalOrder++;
        cout << "Order Number | " << totalOrder << " |";
        cout << "Enter your PnL: ";
        cin >> rawProfit;
        if(rawProfit == 0) {
            totalOrder--;
            break;
        } else if(rawProfit > 0) {
            winCount++;
        } else if(rawProfit < 0) {
            lossCount++;
        }
        netProfit += rawProfit;
    }
    double winRate = ((double)winCount/totalOrder)*100;

    cout << "Asset: " << asset << endl;
    cout << "Total Orders: " << totalOrder << endl;
    cout << "Win: " << winCount << " Times" << endl;
    cout << "Loss: " << lossCount << " Times" << endl;
    cout << "Win Rate = " << winRate << "%" << endl;
    cout << "Net Profit = " << netProfit << endl;
    return 0;
}