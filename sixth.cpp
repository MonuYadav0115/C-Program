#include <iostream>
#include <string>
#include <iomanip> 
using namespace std;

class Celluser {
protected:
    string name;
    string mobileNumber;

public:
    Celluser(string n, string m) {
        name = n;
        mobileNumber = m;
    }
    virtual void retrieveTalkTime() {
        cout << "Base class:  no talk time info." << endl;
    }
    virtual void printBill() {
        cout << "Base class: no bill available." << endl;
    }
};
class Prepaid : public Celluser {
protected:
    float talkTimeLeft; 

public:
    Prepaid(string n, string m, float time)
        : Celluser(n, m) {
        talkTimeLeft = time;
    }
    void retrieveTalkTime() override {
        cout << "Prepaid User " << name << endl;
        cout << "Talk time left " << talkTimeLeft << " minutes" << endl;
    }
    void printBill() override {
        cout << "Prepaid users pay in advance no bill required" << endl;
    }
};
class Postpaid : public Celluser {
protected:
    float freeTalkTime;   
    float usedTime;       
    float ratePerPulse;   

public:
    Postpaid(string n, string m, float freeTime, float used)
        : Celluser(n, m) {
        freeTalkTime = freeTime;
        usedTime = used;
        ratePerPulse = 1.90;
    }
    void retrieveTalkTime() override {
        float remaining = freeTalkTime - usedTime;
        if (remaining < 0)
            remaining = 0;
        cout << "Postpaid User " << name << endl;
        cout << "Talk time left " << remaining << " minute" << endl;
    }
    void printBill() override {
        float extraTime = usedTime - freeTalkTime;
        if (extraTime < 0)
            extraTime = 0;

        float bill = extraTime * ratePerPulse;

        cout << fixed << setprecision(2);
        cout << "************ Postpaid Bill ***********" << endl;
        cout << "Name          : " << name << endl;
        cout << "Mobile number : " << mobileNumber << endl;
        cout << "Free Talk time: " << freeTalkTime << " minute" << endl;
        cout << "Used time     : " << usedTime << " minute" << endl;
        cout << "Extra charges : Rs. " << bill << endl;
        cout << "---------------------------" << endl;
    }
};
int main() {
    Prepaid pUser("Monu ", "9984934662", 120);
    Postpaid postUser("Tom", "9191919191", 100, 150);

    cout << endl;
    pUser.retrieveTalkTime();
    cout << endl;
    postUser.retrieveTalkTime();

    cout << endl;
    pUser.printBill();
    cout << endl;
    postUser.printBill();
    return 0;
}
