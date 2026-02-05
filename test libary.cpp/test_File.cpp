#include <cassert>
#include <iostream>
#include "main.cpp"  
// OR better: move classes to a header file and include that

int main()
{
    Library lib;

    // -------- TEST ADD USER --------
    lib.addUser(User(1, "Alice"));
    assert(lib.userCount == 1);

    // -------- TEST ADD BOOK --------
    lib.addBook(Book(101, "C++ Programming", "Bjarne"));
    assert(lib.bookCount == 1);
    assert(lib.books[0].isAvailable == true);

    // -------- TEST BORROW BOOK (POSITIVE) --------
    lib.borrowBook(101);
    assert(lib.books[0].isAvailable == false);

    // -------- TEST BORROW BOOK (NEGATIVE) --------
    lib.borrowBook(101); // already borrowed
    assert(lib.books[0].isAvailable == false);

    // -------- TEST RETURN BOOK (POSITIVE) --------
    lib.returnBook(101);
    assert(lib.books[0].isAvailable == true);

    // -------- TEST RETURN BOOK (NEGATIVE) --------
    lib.returnBook(101); // not borrowed
    assert(lib.books[0].isAvailable == true);

    // -------- TEST REMOVE BOOK --------
    lib.removeBook(101);
    assert(lib.bookCount == 0);

    // -------- TEST REMOVE USER --------
    lib.removeUser(1);
    assert(lib.userCount == 0);

    cout << "All tests passed successfully.\n";
    return 0;
}
A separate test file was developed to validate system functionality independently from the main program. The test cases verify both positive and negative scenarios such as borrowing available books, preventing double borrowing, returning books, and handling invalid operations. Assertions were used to confirm correct changes in system state, ensuring reliability and robustness of the system.
