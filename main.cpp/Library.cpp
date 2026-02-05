
#include <iostream>
using namespace std;

// ---------- USER CLASS ----------
class User
{
public:
    int userID;
    string name;

    User(int id, string n)
    {
        userID = id;
        name = n;
    }

    void displayUser()
    {
        cout << "UserID: " << userID << endl;
        cout << "Name: " << name << endl;
    }
};
// ---------- LIBRARY CLASS ----------
class Library
{
public:
    User users[100];     // store User objects
    int userCount = 0;

    void addUser(User u)
    {
        users[userCount] = u;
        userCount++;
        cout << "User added successfully.\n";
    }

    void showUsers()
    {
        cout << "\n--- Registered Users ---\n";

        for(int i = 0; i < userCount; i++)
        {
            users[i].displayUser();
            cout << endl;
        }
    }
};
