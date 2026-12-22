#include <iostream>
#include <string>
#include <vector>
#include <limits>
#include <cstddef>
#include <stdexcept>
#include <iomanip>
#include <fstream>
#include <sstream>
#include <map>

std::string menu();
std::string getCategory(std::string categoryType);

struct Transaction {
    std::string type;
    double amount;
    std::string category;
    std::string description;
};
void displayTransactions(const std::vector<Transaction>& transactions);
void displaySummary(const std::vector<Transaction>& transactions);
void printTransactions(const std::vector<Transaction>& transactions);

void saveTransactions(const std::vector<Transaction>& transactions);
void loadTransactions(std::vector<Transaction>& transactions, double& total); // Note no cost because vector needs to be altered
void deleteTransaction(std::vector<Transaction>& transactions, double& total);



int main() {

    double total = 0;
    double value{};
    std::string input{};
    bool validNum = false;

    std::vector<Transaction> transactions;
    loadTransactions(transactions, total);

    // Main loop, used to store history, add expenses and income
    std::cout << "--- Welcome --- \n";
    while (1) {
        input = menu();
        Transaction newTransaction;
        validNum = false;

        if (input == "1") {

            newTransaction.type = "Income";

            while(!validNum){

                std::cout << "Enter Income Amount: ";
                std::cin >> value;
                if(std::cin.fail() || value <= 0) {
                    std::cout << "Invalid Input, Try again \n";
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    continue;
                } else {
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    validNum = true;
                }
            }
            newTransaction.amount = value;
            total += value;

            newTransaction.category = getCategory(newTransaction.type);

            std::cout << "Enter Income Description: ";
            std::getline(std::cin, newTransaction.description);
            std::cout << "New Balance: " << total << "\n \n";

            transactions.push_back(newTransaction);

            continue;

        } else if (input == "2") {

            newTransaction.type = "Expense";

            while(!validNum){
                std::cout << "Enter Expense Amount: ";
                std::cin >> value;
                if(std::cin.fail() || value <= 0) {
                    std::cout << "Invalid Input, Try again \n";
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    continue;
                } else {
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    validNum = true;
                }
            }

            newTransaction.amount = value;
            total -= value;

            newTransaction.category = getCategory(newTransaction.type);

            std::cout << "Enter Expense Description: ";

            // Used to clear everything before getline() so it doesn't get skipped over from remaining '\n'
            std::getline(std::cin, newTransaction.description); // Used when spaces should be included
            std::cout << "New Balance: " << total << "\n \n";

            transactions.push_back(newTransaction);

            continue;

        } else if (input == "3") {
            displayTransactions(transactions);
            continue;

        } else if (input == "4") {
            displaySummary(transactions);
            continue;
        
        } else if (input == "5") {
            
            printTransactions(transactions);
            deleteTransaction(transactions, total);
            continue;
            ;
        } else if (input == "6") {
            std::cout << "Have a Great day!";
            saveTransactions(transactions);
            break;
        }
    }
    return 0;
}

std::string menu() {

    std::string getInput;

    while(1) {

        std::cout << "Please select an option: \n"
              << "1. Add income \n"
              << "2. Add expense \n"
              << "3. View transaction history \n"
              << "4. View transaction summary \n"
              << "5. Delete transactions \n"
              << "6. Exit \n" << '\n'
              << "Select: ";
              std::cin >> getInput;
              if(getInput == "1" || getInput == "2" || getInput == "3" || getInput == "4" || getInput == "5" || getInput == "6") {
                return getInput;
              } else {
                std::cout << "Invalid Input, please only type an intager 1-6 \n";
                continue;
              }

    }
    
}


// Used to get exact category output form user
std::string getCategory(std::string categoryType) {

    std::string getInput;
    std::string output;
    if(categoryType == "Income") {

        while (1) {

            std::cout << "Please select an option: \n"
                << "1. Salary \n"
                << "2. Bonus \n"
                << "3. Investments \n"
                << "4. Other \n" << '\n'
                << "Select: ";
                std::cin >> getInput;

              
                if (getInput == "1") {
                    output = "Salary";
                    break;
                } else if (getInput == "2") {
                    output = "Bonus";
                    break;
                } else if (getInput == "3") {
                    output = "Investments";
                    break;
                } else if (getInput == "4") {
                    output = "Other";
                    break;
                } else {
                    std::cout << "Invalid Input, Try Again \n";
                    continue;
                }

              }
              std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
              return output;

    } else if(categoryType == "Expense") {

        while (1) {

            std::cout << "Please select an option: \n"
                << "1. Housing \n"
                << "2. Transportation \n"
                << "3. Food \n"
                << "4. Other \n" << '\n'
                << "Select: ";
                std::cin >> getInput;

              
                if (getInput == "1") {
                    output = "Housing";
                    break;
                } else if (getInput == "2") {
                    output = "Transportation";
                    break;
                } else if (getInput == "3") {
                    output = "Food";
                    break;
                } else if (getInput == "4") {
                    output = "Other";
                    break;
                } else {
                    std::cout << "Invalid Input, Try Again \n";
                    continue;
                }

              }
              std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
              return output;
    } else {

        throw std::invalid_argument("Must be Income or Expense");
    }

}

// Prints transactions in chronological order, includes type, category, and description
void printTransactions(const std::vector<Transaction>& transactions) {

    if (transactions.empty()) {
                std::cout << "No transactions recoreded.";

    } else {

        // Itterates through each element without the use of i and indexes
        for (std::size_t i = 0; i < transactions.size(); i++){ // const Transaction& transaction : transactions
            std::cout << "#" << i+1 << " "
                      << transactions[i].type
                      << ": $" << std::fixed << std::setprecision(2) << transactions[i].amount
                      << "   " << transactions[i].category
                      << "   " << transactions[i].description << '\n';
        }

    }

}

// const to prevent altering the vector and '&' to prevent copying the whole vector, just adds a reference
void displayTransactions(const std::vector<Transaction>& transactions){

    printTransactions(transactions);
        
    std::cout << "\n Press Enter to return to menu \n";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.get();  

}

// Save the transactions vector for later use
void saveTransactions(const std::vector<Transaction>& transactions) {
    std::ofstream outFile("transactions.txt");

    // Verify file is open
    if(!outFile.is_open()) {
        std::cerr << "File failed to open \n";
        return;
    }

    // Iterates through the vector and saves important data into a file called transactions.txt
    for (std::size_t i = 0; i < transactions.size(); i++){ // const Transaction& transaction : transactions
            outFile   << transactions[i].type
                      << "," << std::fixed << std::setprecision(2) << transactions[i].amount
                      << "," << transactions[i].category
                      << "," << transactions[i].description << '\n';
        }

    outFile.close();
}

// Used to load information from previous runs
void loadTransactions(std::vector<Transaction>& transactions, double& total) {
    std::ifstream inFile("transactions.txt");
    std::string line;
    total = 0;

    if(!inFile.is_open()) {
        return;
    }

    while(std::getline(inFile, line)) {  
        
        std::string type;
        std::string amountHold;
        double amount;
        std::string category;
        std::string description;


        std::stringstream ss(line);

        std::getline(ss, type, ',');
        std::getline(ss, amountHold, ',');

        try {
            amount = std::stod(amountHold);
        } catch (...) {
            std::cerr << "An unknown error has occured";
            continue;
        }
        std::getline(ss, category, ',');
        std::getline(ss, description);

        Transaction newTransaction;
        newTransaction.type = type;
        newTransaction.amount = amount;
        newTransaction.category = category;
        newTransaction.description = description;

        if(newTransaction.type == "Income") {
            total += amount;
        } else if(newTransaction.type == "Expense") {
            total -= amount;
        }

        transactions.push_back(newTransaction);

    }

    inFile.close();
    
}

// Prints Income, Expenses, and acategories for each along with amount, uses maps
void displaySummary(const std::vector<Transaction>& transactions) {

    double incomeTotal = 0;
    double expenseTotal= 0;
    std::map<std::string, double> expenses;
    std::map<std::string, double> income;

    //
    for(const Transaction& transaction : transactions) {
        if(transaction.type == "Income") {
            incomeTotal += transaction.amount;
            income[transaction.category] += transaction.amount; // Uses a map to easily match categories and amounts
        } else if(transaction.type == "Expense") {
            expenseTotal += transaction.amount;
            expenses[transaction.category] += transaction.amount;
        } else {
            continue;
        }
    }

    std::cout << "===== FINANCIAL SUMMARY ===== \n"
              << "\nINCOME\n";

    for (const auto& entry : income) {
        std::cout << entry.first << " $" << std::fixed << std::setprecision(2) << entry.second << '\n';
    }
    std::cout << "Total: $" << std::fixed << std::setprecision(2) << incomeTotal
              << "\nEXPENSES\n";

    for (const auto& entry : expenses) {
        std::cout << entry.first << " $" << std::fixed << std::setprecision(2) << entry.second << '\n';
    }
    std::cout << "Total: $" << expenseTotal
              << "\n\nNet Total: $" << incomeTotal - expenseTotal;

    std::cout << "\n Press Enter to return to menu \n";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.get(); 


}

// Allows users to delete one transaction at a time useing .erase() and iterator variable type
void deleteTransaction(std::vector<Transaction>& transactions, double& total) {

    int position = 0;
    
    while(1) {

        if(transactions.empty()) {
            return;
        }

        std::cout << "Enter transaction number of transaction to delete: ";
        std::cin >> position;

        if(std::cin.fail() || position <= 0 || position > transactions.size()) {
                    std::cout << "Invalid Input, Try again \n";
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    continue;
                } else {
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    break;
                }

    }

    if(transactions[position - 1].type == "Income") {
        total -= transactions[position - 1].amount;
    } else if(transactions[position - 1].type == "Expense") {
        total += transactions[position - 1].amount;
    }

    std::cout << '\n';

    transactions.erase(transactions.begin() + position - 1);
}