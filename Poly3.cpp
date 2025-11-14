#include <iostream>
using namespace std;

class SmartDevice{
public:
    virtual void turnOn()=0; //abstract function
};

class SmartLight:public SmartDevice{
public:
    void turnOn(){
        cout<<"Smart Light is now ON with warm brightness."<<endl;
    }
};

class SmartFan:public SmartDevice{
public:
    void turnOn(){
        cout<<"Smart Fan is ON at medium speed."<<endl;
    }
};

int main(){
    SmartDevice *d;
    SmartLight light;
    SmartFan fan;

    int ch;
    cout<<"1.Turn ON Light\n2.Turn ON Fan\nEnter choice: ";
    cin>>ch;

    if(ch==1) d=&light;
    else d=&fan;

    d->turnOn();
}

