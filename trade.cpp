#include "allclassesdefine.h"
#include <iostream>
using namespace std;

void Trade::executeTrade() {
    cout << "Trade " << tradeID << " executed between buyer " 
              << buyer->name << " and seller " << seller->name << "." << endl;
}

string Trade::getTradeDetails() {
    return "Trade ID: " + tradeID + ", Security: " + security->symbol + 
           ", Quantity: " + to_string(quantity) + ", Price: " + to_string(orderPrice) + 
           ", Time: " + tradeTime;
}