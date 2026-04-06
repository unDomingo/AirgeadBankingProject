/*
 * CS-210-15479-M01
 * Programming Languages
 * 2026 C-2 (Mar – Apr)
 *
 * Author: Domingo Rodriguez
 * ID: 3105153
 * 
 * Project Two – Airgead Banking
 * Description: This file contains the implementation of the Banking class,
 * including user input, validation, and calculation of investment growth
 * with and without monthly deposits.
 */

#include "Banking.h"
#include <iostream>
#include <iomanip>

using namespace std;

// Constructor to initialize all member variables to default values
Banking::Banking() {
    m_initialInvestment = 0.0;
    m_monthlyDeposit = 0.0;
    m_annualInterest = 0.0;
    m_numberOfYears = 0;
}

// Function to collect and validate user input
void Banking::getUserInput() {
    // Validate initial investment (must be > 0)
    do {
        cout << "Initial Investment Amount: ";
        cin >> m_initialInvestment;

        if (m_initialInvestment <= 0) {
            cout << "Please enter a positive amount." << endl;
        }
    } while (m_initialInvestment <= 0);

    // Validate monthly deposit (must be >= 0)
    do {
        cout << "Monthly Deposit: ";
        cin >> m_monthlyDeposit;

        if (m_monthlyDeposit < 0) {
            cout << "Please enter 0 or a positive amount." << endl;
        }
    } while (m_monthlyDeposit < 0);

    // Validate annual interest (must be > 0)
    do {
        cout << "Annual Interest (%): ";
        cin >> m_annualInterest;

        if (m_annualInterest <= 0) {
            cout << "Please enter a positive interest rate." << endl;
        }
    } while (m_annualInterest <= 0);

    // Validate number of years (must be > 0)
    do {
        cout << "Number of Years: ";
        cin >> m_numberOfYears;

        if (m_numberOfYears <= 0) {
            cout << "Please enter a whole number greater than 0." << endl;
        }
    } while (m_numberOfYears <= 0);
}

// Displays user input in a formatted menu
void Banking::displayInputMenu() const {
    cout << fixed << setprecision(2);

    cout << "**********************************" << endl;
    cout << "********** Data Input ************" << endl;
    cout << "Initial Investment Amount: $" << m_initialInvestment << endl;
    cout << "Monthly Deposit: $" << m_monthlyDeposit << endl;
    cout << "Annual Interest: %" << m_annualInterest << endl;
    cout << "Number of years: " << m_numberOfYears << endl;
    cout << "Press any key to continue . . ." << endl;
}

// Displays report without monthly deposits
void Banking::displayReportWithoutMonthlyDeposits() const {
    double balance = m_initialInvestment;
    double monthlyRate = (m_annualInterest / 100) / 12;

    cout << fixed << setprecision(2);

    cout << "\nBalance and Interest Without Additional Monthly Deposits" << endl;
    cout << "========================================================" << endl;

    // Display table headers
    cout << left << setw(6) << "Year"
         << setw(20) << "Year End Balance"
         << setw(25) << "Year End Earned Interest" << endl;

    // Loop through each year
    for (int year = 1; year <= m_numberOfYears; year++) {
        double yearlyInterest = 0.0;

        // Loop through 12 months to calculate compound interest
        for (int month = 1; month <= 12; month++) {
            double interest = balance * monthlyRate;
            yearlyInterest += interest;
            balance += interest;
        }

        // Display results for the year
        cout << left << setw(6) << year
             << setw(20) << balance
             << setw(25) << yearlyInterest << endl;
    }
}

// Displays report with monthly deposits
void Banking::displayReportWithMonthlyDeposits() const {
    double balance = m_initialInvestment;
    double monthlyRate = (m_annualInterest / 100) / 12;

    cout << fixed << setprecision(2);

    cout << "\nBalance and Interest With Additional Monthly Deposits" << endl;
    cout << "=====================================================" << endl;

    // Display table headers
    cout << left << setw(6) << "Year"
         << setw(20) << "Year End Balance"
         << setw(25) << "Year End Earned Interest" << endl;

    // Loop through each year
    for (int year = 1; year <= m_numberOfYears; year++) {
        double yearlyInterest = 0.0;

        // Loop through 12 months including monthly deposits
        for (int month = 1; month <= 12; month++) {
            balance += m_monthlyDeposit;

            double interest = balance * monthlyRate;
            yearlyInterest += interest;
            balance += interest;
        }

        // Display results for the year
        cout << left << setw(6) << year
             << setw(20) << balance
             << setw(25) << yearlyInterest << endl;
    }
}