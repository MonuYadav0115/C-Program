#include <iostream>
using namespace std;

class Student {
protected:
    int entryno;
    char name[20];

public:
    void readStudent() {
        cout << "Enter entry No (1-Science, 2-Arts): ";
        cin >> entryno;
        if (entryno != 1 && entryno != 2) {
            cout << "Error: Invalid entry number\n";
        }
        cout << "Enter name: ";
        cin >> name;
    }
    void displayStudent() {
        cout << "Entry no: " << entryno << endl;
        cout << "Name: " << name << endl;
    }
};

class Science : public Student {
private:
    int phy, chem, math;

public:
    void readScience() {
        readStudent();
        cout << "Enter Physics marks-: ";
        cin >> phy;
        cout << "Enter Chemistry marks- :";
        cin >> chem;
        cout << "Enter Mathematics marks-: ";
        cin >> math;
    }

    void displayScience() {
        displayStudent();
        cout << "Physics-: " << phy << endl;
        cout << "Chemistry-: " << chem << endl;
        cout << "Mathematics-: " << math << endl;
        cout << "**********************\n";
    }
};
class Arts : public Student {
private:
    int eng, hist, eco;

public:
    void readArts() {
        readStudent();
        cout << "Enter English marks-: ";
        cin >> eng;
        cout << "Enter History marks-: ";
        cin >> hist;
        cout << "Enter Economics marks-: ";
        cin >> eco;
    }

    void displayArts() {
        displayStudent();
        cout << "English: " << eng << endl;
        cout << "History: " << hist << endl;
        cout << "Economics: " << eco << endl;
        cout << "************************\n";
    }
};
int main() {
    Science s[3];
    Arts a[2];

    cout << "\nEnter science students Data\n";
    for (int i = 0; i < 3; i++) {
        cout << "\nStudent " << i + 1 << endl;
        s[i].readScience();
    }

    cout << "\nEnter arts students Data\n";
    for (int i = 0; i < 2; i++) {
        cout << "\nStudent " << i + 1 << endl;
        a[i].readArts();
    }
    cout << "\n--*** Science students ***---\n";
    for (int i = 0; i < 3; i++) {
        s[i].displayScience();
    }
    cout << "\n---*** Arts Students ***---\n";
    for (int i = 0; i < 2; i++) {
        a[i].displayArts();
    }
    return 0;
}
