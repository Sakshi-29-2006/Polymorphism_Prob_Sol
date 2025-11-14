#include <iostream>
using namespace std;

// Base class: Payment
class Payment {
public:
    virtual void pay(int amount) {   // virtual function 
        cout << "Processing generic payment of Rs." << amount << endl;
    }
};

// Derived class 1: UPI
class UPI : public Payment {
public:
    void pay(int amount) override {
        cout << "Paid Rs." << amount << " using UPI.\n";
    }
};

// Derived class 2: Card Payment
class Card : public Payment {
public:
    void pay(int amount) override {
        cout << "Paid Rs." << amount << " using Credit/Debit Card.\n";
    }
};

int main() {
	// Pointer to base class
    Payment *p;             
    UPI u;
    Card c;

    int choice, amount;
    cout << "Enter amount: ";
    cin >> amount;

    cout << "Choose Payment Method:\n1. UPI\n2. Card\nEnter: ";
    cin >> choice;

    if(choice == 1) p = &u;
    else p = &c;

	// runtime polymorphism
    p->pay(amount);  
}

