#include <iostream>
#include <string>
using namespace std;

class Publication{
protected:
    string title;

public:
    Publication(string t) {
        title = t;
    }
    void print() {
        cout << "Title: " << title << endl;
    }
};
class Book : public Publication {
protected:
    double accessionNumber;

public:
    Book(string t, double acc) : Publication(t) {
        accessionNumber = acc;
    }
    void print() {
        Publication::print();
        cout << "Accession number: " << accessionNumber << endl;
    }
};
class Magazine : public Publication {
protected:
    int volumeNumber;

public:
    Magazine(string t, int vol) : Publication(t) {
        volumeNumber = vol;
    }
    void print() {
        Publication::print();
        cout << "Volume number: " << volumeNumber << endl;
    }
};
class Journal : public Book, public Magazine {
public:
    Journal(string t, double acc, int vol)
        : Book(t, acc), Magazine(t, vol) {}

    void print() {
        Book::print();
        cout << "Volume number: " << Magazine::volumeNumber << endl;
    }
};
int main() {
    Journal myJournal("IEEEOOP", 681.3, 1);
    cout << "Journal Details:\n";
    myJournal.print();
    return 0;
}
