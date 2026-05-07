#include <iostream>
#include <string>

using namespace std;

string checkStatus(double result) {
    if(result > 0.0) {
        return "Win";
    } else if(result < 0.0) {
        return "Loss";
    } else if(result == 0.0) {
        return "breakeven";
    }
}

int main() {
    double tradeResults[5] = {-20,2,5,0,-2};
    double netProfit = 0;
    for (int i = 0; i < 5; i++) {
        netProfit += tradeResults[i];
        cout << "Trade " << i+1 << ": " << tradeResults[i] << " points" << " --> " << checkStatus(tradeResults[i]) << endl;  
    }
    cout << "---------------------" << endl;
    cout << "Total Net Profit: " <<  netProfit << " points" << endl;
    return 0;
}

// int main() {
//     double tradeResults[5];
//     double netProfit = 0;
//     for (int i = 0; i < 5; i++) {
//         cout << "Enter Your Order Rusult: ";
//         cin >> tradeResults[i];
//         netProfit += tradeResults[i];
//         cout << "Trade " << i+1 << ": " << tradeResults[i] << " points" << " --> " << checkStatus(tradeResults[i]) << endl;  
//     }
//     cout << "---------------------" << endl;
//     cout << "Total Net Profit: " <<  netProfit << " points" << endl;
//     return 0;
// }