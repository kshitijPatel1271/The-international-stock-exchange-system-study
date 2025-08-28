#include "allclassesdefine.h"
#include <iostream>
using namespace std;

void Trader::placeOrder(Order* order) {
    cout << name << " placed an order." << endl;
}

void Trader::cancelOrder(Order* order) {
    order->updateStatus("Cancelled");
    cout << name << " cancelled the order." << endl;
}

void Trader::applyInIPO() {
    cout << name << " applied in IPO." << endl;
}

void Trader::bidForIPO() {
    cout << name << " placed a bid in IPO." << endl;
}
float Trader::getBalance() {
    return balance;
}

