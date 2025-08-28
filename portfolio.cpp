#include "allclassesdefine.h"
#include <iostream>
using namespace std;

void Portfolio::addSecurity(Securities* sec) {
    securitiesHeld.push_back(sec);
    cout << "Security " << sec->symbol << " added to portfolio " << portfolioID << "." << endl;
}

void Portfolio::removeSecurity(Securities* sec) {
    for (auto it = securitiesHeld.begin(); it != securitiesHeld.end(); ++it) {
        if (*it == sec) {
            securitiesHeld.erase(it);
            cout << "Security " << sec->symbol << " removed from portfolio " << portfolioID << "." << endl;
            return;
        }
    }
    cout << "Security " << sec->symbol << " not found in portfolio " << portfolioID << "." << endl;
}

void Portfolio::updateTotalValue() {
    float total = 0;
    for (auto* sec : securitiesHeld) {
        total += sec->marketPrice;
    }
    cout << "Total portfolio value: " << total << endl;
}
