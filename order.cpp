#include "allclassesdefine.h"
#include <iostream>
using namespace std;
void Order::updateStatus(const string& newStatus) {
    orderStatus = newStatus;
}

string Order::getOrderDetails() {
    return "Order ID: " + orderId + ", Type: " + orderType +
           ", Quantity: " + to_string(quantity) +
           ", Price: " + to_string(price) +
           ", Status: " + orderStatus;
}
