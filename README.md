🚀 Bank Management System (C++ OOP Project)

A beginner-friendly Bank Management System built in C++, developed using core Object-Oriented Programming (OOP) principles. It includes essential banking operations such as account creation, user login, deposits, withdrawals, balance inquiry, and viewing complete transaction history. All information is securely stored using file handling.

📌 Key Features
✅ 1. Create New Bank Account

Users can register a new account by entering:

Full Name

Email

Phone Number

Aadhaar Number

Password

The system then:

Generates a unique Account Number

Sets a minimum balance of ₹500

Saves data to a file

Creates the first transaction entry

✅ 2. Login to Existing Account

Login using:

Account Number

Password

The system loads user data from file and grants access to the main menu.

✅ 3. Deposit Money

Users can deposit funds, and the program automatically updates:

Account Balance

Transaction History

Data stored in the respective file

✅ 4. Withdraw Money

Allows withdrawals only if the balance is sufficient. The system updates:

Balance

Transaction Log

Prevents invalid or negative withdrawals

✅ 5. Check Balance

Displays the current available balance instantly.

✅ 6. View Account Details

Shows complete profile information, including:

Account Holder Name

Account Number

Aadhaar Number

Email

Phone Number

Current Balance

✅ 7. View Full Transaction History

Displays all transactions in order:

Initial Deposit

Deposits

Withdrawals

🗂️ Project Structure
Bank-Management-System
│── bankManagementSystem.cpp     // Main C++ source code
│── CBOI101.txt                  // Sample auto-generated account file
│── README.md

🧾 Technologies Used

C++

Object-Oriented Programming

File Handling (TXT-based persistent storage)

ANSI Color Codes for enhanced console output

▶️ How to Run the Program

Compile:

g++ bankManagementSystem.cpp -o bankapp


Run:

./bankapp

🔐 Data Storage Format

Each bank account is saved in a separate file:

<ACCOUNT_NUMBER>.txt


Each file includes:

Name

Account Number

Password

Aadhaar Number

Email

Phone Number

Balance

Complete list of transaction entries

🎯 OOP Concepts Used

Classes & Objects

Encapsulation

Data Hiding

Constructors

Member Functions

Vectors

File Handling

⭐ Author

Sadique Imam
A clean and functional console-based C++ banking system using OOP and file handling.

If you want, I can also format this as a perfect GitHub README with badges and sections!

You said:
write it fot read me files 
ChatGPT said:

Here is a clean, well-formatted README.md version—perfect for GitHub:

🚀 Bank Management System (C++ OOP Project)

A simple and efficient Bank Management System built using C++ and core Object-Oriented Programming (OOP) concepts.
This project simulates real-world banking operations such as account creation, login, deposits, withdrawals, balance checking, and complete transaction tracking. All data is saved securely using file handling.

📌 Features
✅ 1. Create New Bank Account

Users can create an account by entering:

Full Name

Email

Phone Number

Aadhaar Number

Password

System automatically:

Generates a unique Account Number

Sets minimum balance: ₹500

Stores account data in a file

Creates the first transaction history entry

✅ 2. Login to Existing Account

Login using:

Account Number

Password

Loads user details from file and grants access to the main menu.

✅ 3. Deposit Money

Users can add money to their account. The program updates:

Account balance

Transaction history

Data stored in the file

✅ 4. Withdraw Money

Allows withdrawal only if the balance is sufficient. Updates include:

New balance

Withdrawal entry in transaction log

Prevents invalid or negative withdrawals

✅ 5. Check Balance

Displays the current available balance instantly.

✅ 6. View Account Details

Shows complete account information:

Name

Account Number

Aadhaar Number

Email

Phone Number

Current Balance

✅ 7. View Full Transaction History

Displays all entries including:

Initial minimum deposit

All deposits

All withdrawals

🗂️ Project Structure
Bank-Management-System
│── bankManagementSystem.cpp     // Main C++ source file
│── CBOI101.txt                  // Sample auto-generated account file
│── README.md

🧾 Technologies Used

C++

Object-Oriented Programming (OOP)

File Handling (TXT-based storage)

ANSI Color Codes for enhanced UI

▶️ How to Run
Step 1: Compile
g++ bankManagementSystem.cpp -o bankapp

Step 2: Run
./bankapp

🔐 Data Storage Format

Each account is stored in a separate text file:

<ACCOUNT_NUMBER>.txt


A file contains:

Name

Account Number

Password

Aadhaar Number

Email

Phone Number

Current Balance

All transaction entries

🎯 OOP Concepts Implemented

Classes & Objects

Encapsulation

Data Hiding

Constructors

Member Functions

Vectors

File Handling

⭐ Author

Sadique Imam  Simple console-based C++ banking project using OOP & file handling.