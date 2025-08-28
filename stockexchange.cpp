#include "allclassesdefine.h"
#include <iostream>
using namespace std;

void StockExchange::addSecurity(Securities* sec) {
    listOfSecurities.push_back(sec);
    cout << "Security " << sec->symbol << " added to exchange." << endl;
}
void StockExchange::removeSecurity(Securities* sec) {
    for (auto it = listOfSecurities.begin(); it != listOfSecurities.end(); ++it) {
        if (*it == sec) {
            listOfSecurities.erase(it);
            cout << "Security " << sec->symbol << " removed." << endl;
            break;
        }
    }
}
void StockExchange::approveTrade(Trade* trade) {
    cout << "Trade " << trade->tradeID << " approved by exchange." << endl;
}
void StockExchange::openMarket() {
    cout << "Market is now OPEN." << endl;
}

void StockExchange::closeMarket() {
    cout << "Market is now CLOSED." << endl;
}

void StockExchange::broadcastMarketStatus() {
    cout << "Broadcasting market status: Open/Close" << endl;
}

void StockExchange::checkTransaction() {
    cout << "Checking transaction logs..." << endl;
}

void StockExchange::manageIPO(IPOAuction* ipo) {
    cout << "Managing IPO with ID: " << ipo->ipoId << endl;
}

void StockExchange::matchOrders(Order* order) {
    cout << "Matching order ID: " << order->orderId << endl;
}
