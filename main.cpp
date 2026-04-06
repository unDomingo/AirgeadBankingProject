/*
 * CS-210-15479-M01
 * Programming Languages
 * 2026 C-2 (Mar – Apr)
 *
 * Author: Domingo Rodriguez
 * ID: 3105153
 * 
 * Project Two – Airgead Banking
 * Description: This program collects user input for an investment
 * and displays two reports showing yearly balance and earned interest,
 * with and without additional monthly deposits.
 */

#include "Banking.h"  // Include the Banking class header file

int main() {
    // Create an object of the Banking class
    Banking bankingApp;

    // Get user input for investment details
    bankingApp.getUserInput();

    // Display the entered input in a formatted menu
    bankingApp.displayInputMenu();

    // Display report without monthly deposits
    bankingApp.displayReportWithoutMonthlyDeposits();

    // Display report with monthly deposits
    bankingApp.displayReportWithMonthlyDeposits();

    return 0;  // End of program
}