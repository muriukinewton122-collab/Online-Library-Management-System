#include <iostream>
using namespace std;

class User
{
public:
    int userID;
    string name;

    User(int ID, string n)
    {
        userID = ID;
        name = n;
    }

    void displayUser()
    {
        cout << "UserID: " << userID << endl;
        cout << "Name: " << name << endl;
    }
};

// ---- main function ----
main()
{
    // Create user objects
    User u1(1001, "Josiah");
    User u2(1002, "Shalom");
    User u3(1003, "Brian");
    User u4(1004, "Newton");

    // Display users
    u1.displayUser();
    u2.displayUser();
    u3.displayUser();
    u4.displayUser();
}
