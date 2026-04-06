# Airgead Banking Project

## Overview
This project is a C++ console application that helps users calculate investment growth over time. It displays two yearly reports: one without additional monthly deposits and one with monthly deposits.

## Features
- Collects user input for:
  - Initial investment amount
  - Monthly deposit
  - Annual interest rate
  - Number of years
- Validates user input
- Calculates compound interest monthly
- Displays:
  - Balance and interest without additional monthly deposits
  - Balance and interest with additional monthly deposits
- Uses object-oriented programming with separate header and implementation files

## Files Included
- `main.cpp` - program entry point
- `Banking.h` - class definition
- `Banking.cpp` - class implementation
- `.gitignore` - excludes build and system files

## How to Compile and Run

### Compile
```bash
g++ main.cpp Banking.cpp -o banking
