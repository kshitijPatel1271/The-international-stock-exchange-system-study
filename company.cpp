#include "allclassesdefine.h"
#include <iostream>
using namespace std;
IPOAuction* Company::launchIPO() {
    cout << "Company " << companyName << " is launching IPO." << endl;
    return new IPOAuction();
}

void Company::provideInfo() {
    cout << "Company Name: " << companyName << ", Capitalization: " << capitalization
              << ", Established: " << establishedDate << endl;
}

void Company::provideFinanceReport() {
    cout << "Profit: " << profit << ", Debt: " << debt << endl;
}
