#include "allclassesdefine.h"
#include <iostream>
using namespace std;
void Broker::placeOrder(Trader* trader, Order* order) {
    cout << "Broker " << name << " placed an order for trader " << trader->name << endl;
    trader->placeOrder(order);
}

double Broker::calculateCommission(Order* order) {
    return order->price * order->quantity * commissionRate;
}

void Broker::updatePortfolio(Portfolio* portfolio, Securities* sec) {
    portfolio->addSecurity(sec);
    std::cout << "Broker " << name << " updated portfolio " << portfolio->portfolioID 
              << " with security " << sec->symbol << std::endl;
}

void Broker::provideInfo() {
    cout << "Broker ID: " << brokerID << ", Name: " << name 
         << ", Commission Rate: " << commissionRate << endl;
}