#include <iostream>
using namespace std;

// ---- Book Class ----
class Book {
public:
    int bookID;
    string title;
    string author;
    bool isAvailable;

    Book(int id, string t, string a) {
        bookID = id;
        title = t;
        author = a;
        isAvailable = true;
    }

    void displayBook() {
        cout << "BookID:" <<bookID << endl;
		cout<<"Title :"<<title<< endl;
		cout<<"Author:" <<author<< endl;
    }
};

// ---- Main Function ----
 main() {

    // Create Book objects
    Book b1(101, "C++ Basics", "Bjarne");
    Book b2(102, "Data Structures", "Mark Weiss");
    Book b3(103,"Operating system","Nikolas");

    // Display books
    b1.displayBook();
    b2.displayBook();
    b3.displayBook();
}
