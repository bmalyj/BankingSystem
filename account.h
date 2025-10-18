#pragma once
#include <string>
#include <vector>

namespace Banking {

    class Transaction;  // Forward declaration вместо #include

    class Account {
    public:
        Account(const std::string& accountNumber, double initialBalance = 0);
        virtual ~Account() = default;

        // 💡 Виртуальные функции для полиморфизма
        virtual void deposit(double amount);
        virtual bool withdraw(double amount);
        virtual double getBalance() const;

        std::string getAccountNumber() const;
        void addTransaction(const Transaction& transaction);

    protected:
        // 💡 Protected для доступа в наследниках
        double balance;

    private:
        std::string accountNumber;
        std::vector<Transaction> transactions;
    };

} // namespace Banking