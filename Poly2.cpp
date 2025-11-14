#include <iostream>
using namespace std;

class DeliveryService{
public:
    //pure virtual function
    virtual float calculateCharge(float distance)=0; 
};

class Zomato:public DeliveryService{
public:
    float calculateCharge(float distance){
        return 20 + distance*5; //base charge + per km charge
    }
};

class Swiggy:public DeliveryService{
public:
    float calculateCharge(float distance){
        return 15 + distance*6;
    }
};

int main(){
    DeliveryService *d;
    Zomato z;
    Swiggy s;

    int ch;
    float dist;

    cout<<"Enter distance in km: ";
    cin>>dist;

    cout<<"Choose Service\n1.Zomato\n2.Swiggy\nEnter: ";
    cin>>ch;

    if(ch==1) d=&z;
    else d=&s;

    cout<<"Delivery Charge = Rs."<<d->calculateCharge(dist)<<endl;
}

