#include "allclassesdefine.h"
#include <iostream>
using namespace std;
void IPOAuction::viewDetails() {
    cout << "IPO ID: " << ipoId << ", Price per stock: " << pricePerStock
              << ", Quantity: " << totalQuantityOfStocks << endl;
}

void IPOAuction::selectBuyer(Order* order) {
    cout << "Order " << order->orderId << " selected as IPO buyer." << endl;
}

void IPOAuction::auction() {
    cout << "IPO Auction is in progress..." << endl;
}

void IPOAuction::distributeStocks(Portfolio* portfolio) {
    cout << "Distributing IPO stocks to " << portfolio->portfolioID << endl;
}
