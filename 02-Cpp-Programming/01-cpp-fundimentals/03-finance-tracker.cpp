#include <iostream>
#include <string>
#include <vector>
#include <limits>
#include <cstddef>

std::string menu();
std::string getCategory();
std::string getCategoryExpense();

struct Transaction {
    std::string type;
    double amount;
    std::string category;
    std::string description;
};
void displayTransactions(const std::vector<Transaction>& transactions);


int main() {

    double total = 0;
    double value{};
    std::string input{};

    std::vector<Transaction> transactions;

    // Main loop, used to store history, add expenses and income
    std::cout << "--- Welcome --- \n";
    while (1) {
        input = menu();
        Transaction newTransaction;

        if (input == "1") {

            newTransaction.type = "Income";

            std::cout << "Enter Income Amount: ";
            std::cin >> value;
            newTransaction.amount = value;
            total += value;

            newTransaction.category = getCategoryIncome();

            std::cout << "Enter Income Description: ";
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::getline(std::cin, newTransaction.description);
            std::cout << "New Balance: " << total << "\n \n";

            transactions.push_back(newTransaction);

            continue;

        } else if (input == "2") {

            newTransaction.type = "Expense";

            std::cout << "Enter Expense Amount: ";
            std::cin >> value;
            newTransaction.amount = value;
            total -= value;

            newTransaction.category = getCategoryExpense();

            std::cout << "Enter Expense Description: ";

            // Used to clear everything before getline() so it doesn't get skipped over from remaining '\n'
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::getline(std::cin, newTransaction.description); // Used when spaces should be included
            std::cout << "New Balance: " << total << "\n \n";

            transactions.push_back(newTransaction);

            continue;

        } else if (input == "3") {
            displayTransactions(transactions);
            continue;

        } else if (input == "4") {
            std::cout << "Have a Great day!";
            break;

        } else {
            std::cout << "Incorrect input, try again \n";
            continue;
        }

    }

    return 0;
}

std::string menu() {

    std::string getInput;
    
    std::cout << "Please select an option: \n"
              << "1. Add income \n"
              << "2. Add expense \n"
              << "3. View transaction history \n"
              << "4. Exit \n" << '\n'
              << "Select: ";
              std::cin >> getInput;
              return getInput;
}


// Used to get exact category output form user
std::string getCategoryIncome() {

    std::string getInput;
    std::string output;
    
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
              return output;

}

std::string getCategoryExpense() {

    std::string getInput;
    std::string output;
    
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
              return output;

}

// const to prevent altering the vector and '&' to prevent copying the whole vector, just adds a reference
void displayTransactions(const std::vector<Transaction>& transactions){

    if (transactions.empty()) {
        std::cout << "No transactions recoreded.";

    } else {

        // Itterates through each element without the use of i and indexes
        for (const Transaction& transaction : transactions){
            std::cout << transaction.type
                      << ": $" << transaction.amount
                      << "   " << transaction.category
                      << "   " << transaction.description << '\n';
        }

    }


}