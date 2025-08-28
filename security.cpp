#include "allclassesdefine.h"
#include <iostream>

void Securities::updatePrice(float newPrice) {
    marketPrice = newPrice;
    std::cout << "Price updated to " << marketPrice << std::endl;
}

string Securities::getDetails() {
    return "Symbol: " + symbol + ", Company: " + companyName +
           ", Price: " + std::to_string(marketPrice) +
           ", Shares: " + std::to_string(availableShares);
}

bool Securities::buyShares(int quantity) {
    if (quantity <= availableShares) {
        availableShares -= quantity;
        return true;
    }
    return false;
}

bool Securities::sellShares(int quantity) {
    availableShares += quantity;
    return true;
}
