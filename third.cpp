#include <iostream>
using namespace std;

class Time {
private:
    int hours;
    int minutes;
    int seconds;

public:
    Time() {
        hours = 0;
        minutes = 0;
        seconds = 0;
    }
    Time(int h, int m, int s) {
        hours = h;
        minutes = m;
        seconds = s;
    }
    void display24() {
        cout << hours << ":" << minutes << ":" << seconds << endl;
    }
    void display12() {
        int h = hours;
        string period = "Am";

        if (h == 0)
            h = 12;
        else if (h == 12)
            period = "Pm";
        else if (h > 12) {
            h = h - 12;
            period = "Pm";
        }
        cout << h << ":" << minutes << ":" << seconds << " " << period << endl;
    }
    void addTime(Time t1, Time t2) {
        seconds = t1.seconds + t2.seconds;
        minutes = t1.minutes + t2.minutes + (seconds / 60);
        hours = t1.hours + t2.hours + (minutes / 60);
        seconds = seconds % 60;
        minutes = minutes % 60;
        hours = hours % 24;
    }
};
int main() {
    Time t1(10, 45, 30);  
    Time t2(2, 30, 45);  
    Time t3;              

    t3.addTime(t1, t2);

    cout << "Time 1\n";
    cout << "24 Hour Format: ";
    t1.display24();
    cout << "12 Hour Format: ";
    t1.display12();

    cout << "\nTime 2\n";
    cout << "24 Hour Format: ";
    t2.display24();
    cout << "12 Hour Format: ";
    t2.display12();

    cout << "\nResultant Time (Time 3)\n";
    cout << "24 Hour Format: ";
    t3.display24();
    cout << "12 Hour Format: ";
    t3.display12();
    return 0;
}
