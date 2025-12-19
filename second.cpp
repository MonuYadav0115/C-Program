#include <iostream>
using namespace std;

class Electricity {
protected:
    int units;
    float cost;

public:
    void readUnits() {
        cout << "Enter number of units consumed:";
        cin >> units;
    }
    virtual void Bill() {
        if (units <= 100) {
            cost = units * 0.50;
        } else {
            cost = (100 * 0.50) + ((units - 100) * 0.60);
        }
        cout << "Electricity bill without surcharge - Rs." << cost << endl;
    }
};
class More_Electricity : public Electricity {
public:
   
    void Bill() {
        if (units <= 100) {
            cost = units * 0.50;
        } else {
            cost = (100 * 0.50) + ((units - 100) * 0.60);
        }
        if (cost > 250) {
            float surcharge = (cost - 250) * 0.15;
            cost = cost + surcharge;
        }
        cout << "Electricity Bill with surcharge - Rs. " << cost << endl;
    }
};
int main() {
    More_Electricity obj;
    obj.readUnits();
    obj.Bill();
    return 0;
}
