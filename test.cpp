#include <gtest/gtest.h>
#include <iostream>
#include <sstream>
#include <string>
#include <iomanip> 

// Company class definition
class Company {
private:
    double capitalization;
    double debt;
    double profit;
    int stocks;

public:
    Company() : capitalization(0), debt(0), profit(0), stocks(0) {}

    void launchIPO(double cap, int stk) {
        capitalization = cap;
        stocks = stk;
        std::cout << std::fixed << std::setprecision(0);
        std::cout << "IPO launched with capitalization $" << capitalization << " and " << stocks << " stocks.\n";
    }

    void provideInfo(double cap, double dbt, double prft, int stk) {
        capitalization = cap;
        debt = dbt;
        profit = prft;
        stocks = stk;
        std::cout << "Company Info Updated.\n";
    }

    std::string provideFinanceReport() const {
        std::ostringstream oss;
        oss << std::fixed << std::setprecision(0); 
        oss << "Capitalization: $" << capitalization
            << ", Debt: $" << debt
            << ", Profit: $" << profit
            << ", Stocks: " << stocks << "\n";
        return oss.str();
    }
};
class CompanyTest : public ::testing::Test {
protected:
    Company company;
};

TEST_F(CompanyTest, LaunchIPOPrintsCorrectly) {
    testing::internal::CaptureStdout();
    company.launchIPO(5000000, 25000);
    std::string output = testing::internal::GetCapturedStdout();
    std::string expected = "IPO launched with capitalization $5000000 and 25000 stocks.\n";
    EXPECT_EQ(output, expected);
}

TEST_F(CompanyTest, ProvideInfoPrintsCorrectData) {
    testing::internal::CaptureStdout();
    company.provideInfo(4000000, 600000, 700000, 15000);
    std::string output = testing::internal::GetCapturedStdout();
    std::string expected = "Company Info Updated.\n";
    EXPECT_EQ(output, expected);
}

TEST_F(CompanyTest, ProvideFinanceReportOutputsCorrectly) {
    company.provideInfo(3000000, 500000, 800000, 20000);
    std::string output = company.provideFinanceReport();
    std::string expected = "Capitalization: $3000000, Debt: $500000, Profit: $800000, Stocks: 20000\n";
    EXPECT_EQ(output, expected);
}
