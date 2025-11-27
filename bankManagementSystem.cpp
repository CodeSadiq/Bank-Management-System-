#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

// Color utilities
namespace Color {
    void red()     { cout << "\033[31m"; }
    void green()   { cout << "\033[32m"; }
    void yellow()  { cout << "\033[33m"; }
    void blue()    { cout << "\033[34m"; }
    void magenta() { cout << "\033[35m"; }
    void cyan()    { cout << "\033[36m"; }
    void white()   { cout << "\033[37m"; }
    void reset()   { cout << "\033[0m";  }
}

// Bank account class
class BankAccount {
private:
    string bankPrefix = "CBOI";
    int bankSerial;
    string holderName;
    string accNumber;
    string password;
    string aadhaar;
    string email;
    string phone;
    double balance = 0;
    vector<string> logs;

public:
    // Core functionalities
    void createAccount();
    void login();
    void dashboard();

    // Account actions
    void deposit();
    void withdraw();
    void showBalance() const;
    void showProfile() const;
    void showHistory() const;

    // File operations
    void save();
    void load();
};

// Save account details into a file
void BankAccount::save() {
    ofstream file(accNumber + ".txt");
    if (!file.is_open()) {
        cout << "Unable to save account!\n";
        return;
    }

    file << holderName << "\n";
    file << accNumber  << "\n";
    file << password   << "\n";
    file << aadhaar    << "\n";
    file << email      << "\n";
    file << phone      << "\n";
    file << balance    << "\n";

    for (const auto& line : logs) {
        file << line << "\n";
    }
    file.close();
}

// Load account file
void BankAccount::load() {
    ifstream file(accNumber + ".txt");
    if (!file.is_open()) {
        cout << "Unable to load account!\n";
        return;
    }

    getline(file, holderName);
    getline(file, accNumber);
    getline(file, password);
    getline(file, aadhaar);
    getline(file, email);
    getline(file, phone);
    file >> balance;
    file.ignore();

    string line;
    while (getline(file, line)) {
        logs.push_back(line);
    }
    file.close();
}

// Create new bank account
void BankAccount::createAccount() {
    Color::green();
    cout << "\n=== Create New Account ===\n";
    Color::reset();

    cout << "Full Name       : ";
    getline(cin, holderName);

    cout << "Email           : ";
    getline(cin, email);

    cout << "Phone Number    : ";
    getline(cin, phone);

    cout << "Aadhaar Number  : ";
    getline(cin, aadhaar);

    cout << "Set Password    : ";
    getline(cin, password);

    // Generate account number
    ifstream input("BankCounter.txt");
    if (!input.is_open()) {
        cout << "Error accessing bank system!\n";
        return;
    }

    input >> bankSerial;
    input.close();

    // Update serial
    ofstream output("BankCounter.txt");
    output << bankSerial + 1;
    output.close();

    accNumber = bankPrefix + to_string(bankSerial);
    balance = 500;
    logs.push_back("Initial Deposit: 500");

    Color::yellow();
    cout << "\nAccount Created Successfully!\n";
    cout << "Your Account Number : " << accNumber << "\n";
    cout << "Password            : " << password << "\n";
    Color::reset();

    save();
}

// Login existing account
void BankAccount::login() {
    string inputAcc, inputPass;

    Color::blue();
    cout << "\n=== Login ===\n";
    Color::reset();

    cout << "Account Number: ";
    getline(cin, inputAcc);

    accNumber = inputAcc;
    ifstream file(inputAcc + ".txt");

    if (!file.is_open()) {
        cout << "Account not found!\n";
        return;
    }

    load();

    cout << "Password      : ";
    getline(cin, inputPass);

    if (inputPass == password) {
        cout << "\nLogin Successful!\n";
        dashboard();
    } else {
        cout << "Incorrect password!\n";
    }
}

// User dashboard
void BankAccount::dashboard() {
    int option;

    do {
        cout << "\n------------------------------\n";
        cout << "1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. Check Balance\n";
        cout << "4. Account Details\n";
        cout << "5. Transaction History\n";
        cout << "6. Logout\n";
        cout << "Choose an option: ";
        cin >> option;
        cin.ignore();
        system("clear");

        switch (option) {
            case 1: deposit(); break;
            case 2: withdraw(); break;
            case 3: showBalance(); break;
            case 4: showProfile(); break;
            case 5: showHistory(); break;
            case 6: cout << "Logged out.\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (option != 6);
}

// Deposit money
void BankAccount::deposit() {
    double amt;
    cout << "Amount to deposit: ";
    cin >> amt;
    cin.ignore();

    if (amt <= 0) {
        cout << "Invalid amount!\n";
        return;
    }

    balance += amt;
    logs.push_back("Deposit: " + to_string(amt));

    ofstream file(accNumber + ".txt", ios::app);
    file << "Deposit: " << amt << "\n";
    file.close();

    cout << "Deposit successful!\n";
}

// Withdraw money
void BankAccount::withdraw() {
    double amt;
    cout << "Amount to withdraw: ";
    cin >> amt;
    cin.ignore();

    if (amt <= 0 || amt > balance) {
        cout << "Invalid or insufficient balance!\n";
        return;
    }

    balance -= amt;
    logs.push_back("Withdraw: " + to_string(amt));

    ofstream file(accNumber + ".txt", ios::app);
    file << "Withdraw: " << amt << "\n";
    file.close();

    cout << "Withdrawal successful!\n";
}

// Show balance
void BankAccount::showBalance() const {
    cout << "Current Balance: " << balance << "\n";
}

// Show profile
void BankAccount::showProfile() const {
    Color::magenta();
    cout << "\n======= Account Details =======\n";
    Color::reset();

    cout << "Name       : " << holderName << "\n";
    cout << "Account No : " << accNumber << "\n";
    cout << "Aadhaar    : " << aadhaar << "\n";
    cout << "Email      : " << email << "\n";
    cout << "Phone      : " << phone << "\n";
    cout << "Balance    : " << balance << "\n";
}

// Show history
void BankAccount::showHistory() const {
    Color::yellow();
    cout << "\n=== Transaction History ===\n";
    Color::reset();

    for (const auto& log : logs) {
        cout << log << "\n";
    }
}

// Main program
int main() {
    BankAccount acc;
    int choice;

    do {
        cout << "\n=== Welcome to CBOI Bank ===\n";
        cout << "1. Create Account\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();
        system("clear");

        if (choice == 1) acc.createAccount();
        else if (choice == 2) acc.login();
        else if (choice == 3) cout << "Thank you!\n";
        else cout << "Invalid choice!\n";

    } while (choice != 3);

    return 0;
}
