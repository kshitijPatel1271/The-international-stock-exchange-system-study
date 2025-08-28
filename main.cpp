#include "allclassesdefine.h"
#include <iostream>
using namespace std;

int main() {
    cout << "----- Stock Exchange System Prototype -----" << endl;

    // Input for Securities
    Securities* sec = new Securities();
    cout << "Enter security symbol: ";
    cin >> sec->symbol;
    cout << "Enter company name: ";
    cin.ignore(); 
    getline(cin, sec->companyName);
    cout << "Enter current market price: ";
    cin >> sec->marketPrice;
    cout << "Enter available shares: ";
    cin >> sec->availableShares;

    double newPrice;
    cout << "Enter updated market price: ";
    cin >> newPrice;
    sec->updatePrice(newPrice);
    cout << sec->getDetails() << endl;

    // Input for Trader
    Trader* trader = new Trader();
    cout << "\nEnter Trader ID: ";
    cin >> trader->traderID;
    cout << "Enter Trader Name: ";
    cin.ignore();
    getline(cin, trader->name);
    cout << "Enter Trader Email: ";
    cin >> trader->email;
    cout << "Enter Trader Balance: ";
    cin >> trader->balance;
    trader->applyInIPO();
    trader->bidForIPO();
    cout << "Trader Balance: ₹" << trader->getBalance() << endl;

    // Input for Order
    Order* order = new Order();
    cout << "\nEnter Order ID: ";
    cin >> order->orderId;
    order->orderType = "Buy"; 
    cout << "Enter Order Quantity: ";
    cin >> order->quantity;
    cout << "Enter Order Price: ";
    cin >> order->price;
    order->orderStatus = "Pending";
    order->security = sec;
    trader->placeOrder(order);
    cout << order->getOrderDetails() << endl;
    order->updateStatus("Executed");

    // Broker details
    Broker* broker = new Broker();
    broker->brokerID = "B001";
    broker->name = "BrokerOne";
    broker->commissionRate = 0.2f;
    broker->placeOrder(trader, order);
    broker->calculateCommission(order);

    // Trade execution
    Trade* trade = new Trade();
    trade->tradeID = "TR1001";
    trade->security = sec;
    trade->quantity = order->quantity;
    trade->orderPrice = order->price;
    trade->buyer = trader;
    trade->seller = trader;
    trade->tradeTime = "11:30 AM";
    trade->executeTrade();
    cout << trade->getTradeDetails() << endl;

    // Portfolio
    Portfolio* portfolio = new Portfolio();
    portfolio->portfolioID = "P1001";
    portfolio->owner = trader;
    portfolio->addSecurity(sec);
    portfolio->updateTotalValue();

    // Company & IPO
    Company* company = new Company();
    cout << "\nEnter Company Name: ";
    cin.ignore();
    getline(cin, company->companyName);
    cout << "Enter Capitalization: ";
    cin >> company->capitalization;
    cout << "Enter Debt: ";
    cin >> company->debt;
    cout << "Enter Profit: ";
    cin >> company->profit;
    cout << "Enter Total Stocks: ";
    cin >> company->totalStock;
    cout << "Enter Established Date: ";
    cin >> company->establishedDate;
    company->provideInfo();
    company->provideFinanceReport();

    IPOAuction* ipo = company->launchIPO();
    ipo->ipoId = "IPO2025";
    ipo->companyNames.push_back(company->companyName);
    cout << "Enter IPO Price per Stock: ";
    cin >> ipo->pricePerStock;
    cout << "Enter Total Quantity of Stocks in IPO: ";
    cin >> ipo->totalQuantityOfStocks;
    cout << "Enter Min Buy Quantity: ";
    cin >> ipo->minBuyQuantity;
    cout << "Enter Max Buy Quantity: ";
    cin >> ipo->maxBuyQuantity;
    ipo->viewDetails();
    ipo->selectBuyer(order);
    ipo->auction();
    ipo->distributeStocks(portfolio);
    // Stock Exchange
    StockExchange* exchange = new StockExchange();
    exchange->exchangeName = "National Stock Exchange";
    exchange->location = "Mumbai";
    exchange->tradingHours = "9:15 AM - 3:30 PM";
    exchange->openMarket();
    exchange->addSecurity(sec);
    exchange->matchOrders(order);
    exchange->approveTrade(trade);
    exchange->manageIPO(ipo);
    exchange->broadcastMarketStatus();
    exchange->checkTransaction();
    exchange->closeMarket();

    delete sec;
    delete trader;
    delete order;
    delete broker;
    delete trade;
    delete portfolio;
    delete company;
    delete ipo;
    delete exchange;

    cout << "----- End of Prototype -----" << endl;
    return 0;
}
