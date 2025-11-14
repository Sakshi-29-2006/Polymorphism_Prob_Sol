#include <iostream>
using namespace std;

class Card{
public:
    virtual void performTransaction(int amount){
        cout<<"Base transaction"<<endl;
    }
};

class DebitCard:public Card{
public:
    void performTransaction(int amount){
        cout<<"Debited Rs."<<amount<<" from Savings Account."<<endl;
    }
};

class CreditCard:public Card{
public:
    void performTransaction(int amount){
        cout<<"Charged Rs."<<amount<<" to Credit Card Bill."<<endl;
    }
};

int main(){
    Card *c;
    DebitCard d;
    CreditCard cr;

    int ch, amt;
    cout<<"Enter amount: ";
    cin>>amt;

    cout<<"Choose Card\n1.Debit\n2.Credit\nEnter: ";
    cin>>ch;

    if(ch==1) c=&d;
    else c=&cr;

    c->performTransaction(amt);
}

