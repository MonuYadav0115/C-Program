#include <iostream>
#include <string>
using namespace std;

class Patient {
protected:
    string name;
    string disease;

public:

    Patient(string n, string d) {
        name = n;
        disease = d;
    }
    void putdata() {
        cout << "Patient name : " << name << endl;
        cout << "Disease:" << disease << endl;
    }
};
class In_patient : public Patient {
private:
    float room_rent;

public:
    In_patient(string n, string d, float rent)
        : Patient(n, d) {
        room_rent = rent;
    }
    void putdata() {
        Patient::putdata();
        cout << "Room rent: Rs. " << room_rent << endl;
    }
};
class Out_patient : public Patient {
private:
    float opd_charges;

public:
    Out_patient(string n, string d, float charges)
        : Patient(n, d) {
        opd_charges = charges;
    }
    void putdata() {
        Patient::putdata();
        cout << "OPD charges: Rs. " << opd_charges << endl;
    }
};
int main() {
    In_patient in("Ravi", "fever", 2500);
    Out_patient out("Rakesh", "cold", 500);

    cout << "***** In Patient Details *****\n";
    in.putdata();

    cout << "\n****** Out Patient Details ******\n";
    out.putdata();
    return 0;
}
