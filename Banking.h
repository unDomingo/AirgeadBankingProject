/*
 * CS-210-15479-M01
 * Programming Languages
 * 2026 C-2 (Mar – Apr)
 *
 * Author: Domingo Rodriguez
 * ID: 3105153
 * 
 * Project Two – Airgead Banking
 * Description: This class stores user investment data and
 * provides functions to calculate and display yearly balances
 * and earned interest with and without monthly deposits.
 */

#ifndef AIRGEAD_BANKING_H_
#define AIRGEAD_BANKING_H_

class Banking {
private:
    // Member variables to store user input
    double m_initialInvestment;   // Starting investment amount
    double m_monthlyDeposit;      // Monthly contribution
    double m_annualInterest;      // Annual interest rate (percentage)
    int m_numberOfYears;          // Investment duration in years

public:
    // Constructor to initialize variables
    Banking();

    // Gets user input and validates values
    void getUserInput();

    // Displays the entered input in a formatted menu
    void displayInputMenu() const;

    // Displays yearly balance and interest without monthly deposits
    void displayReportWithoutMonthlyDeposits() const;

    // Displays yearly balance and interest with monthly deposits
    void displayReportWithMonthlyDeposits() const;
};

#endif // AIRGEAD_BANKING_H_