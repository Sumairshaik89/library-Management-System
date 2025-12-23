#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    int bookId;
    string title;
    string author;
    bool isIssued;

public:
    Book() {
        bookId = 0;
        title = "";
        author = "";
        isIssued = false;
    }

    void addBook() {
        cout << "Enter Book ID: ";
        cin >> bookId;
        cin.ignore();
        cout << "Enter Book Title: ";
        getline(cin, title);
        cout << "Enter Author Name: ";
        getline(cin, author);
        isIssued = false;
    }

    void displayBook() {
        cout << bookId << "\t" << title << "\t" << author << "\t";
        if (isIssued)
            cout << "Issued";
        else
            cout << "Available";
        cout << endl;
    }

    int getBookId() {
        return bookId;
    }

    bool getIssueStatus() {
        return isIssued;
    }

    void issueBook() {
        isIssued = true;
    }

    void returnBook() {
        isIssued = false;
    }
};

class Library {
private:
    Book books[50];
    int count;

public:
    Library() {
        count = 0;
    }

    void addBook() {
        books[count].addBook();
        count++;
        cout << "Book Added Successfully!\n";
    }

    void displayBooks() {
        cout << "\nID\tTitle\tAuthor\tStatus\n";
        for (int i = 0; i < count; i++) {
            books[i].displayBook();
        }
    }

    void searchBook(int id) {
        for (int i = 0; i < count; i++) {
            if (books[i].getBookId() == id) {
                books[i].displayBook();
                return;
            }
        }
        cout << "Book Not Found!\n";
    }

    void issueBook(int id) {
        for (int i = 0; i < count; i++) {
            if (books[i].getBookId() == id) {
                if (!books[i].getIssueStatus()) {
                    books[i].issueBook();
                    cout << "Book Issued Successfully!\n";
                } else {
                    cout << "Book Already Issued!\n";
                }
                return;
            }
        }
        cout << "Book Not Found!\n";
    }

    void returnBook(int id) {
        for (int i = 0; i < count; i++) {
            if (books[i].getBookId() == id) {
                books[i].returnBook();
                cout << "Book Returned Successfully!\n";
                return;
            }
        }
        cout << "Book Not Found!\n";
    }
};

int main() {
    Library lib;
    int choice, id;

    do {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "6. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            lib.addBook();
            break;
        case 2:
            lib.displayBooks();
            break;
        case 3:
            cout << "Enter Book ID: ";
            cin >> id;
            lib.searchBook(id);
            break;
        case 4:
            cout << "Enter Book ID: ";
            cin >> id;
            lib.issueBook(id);
            break;
        case 5:
            cout << "Enter Book ID: ";
            cin >> id;
            lib.returnBook(id);
            break;
        case 6:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid Choice!\n";
        }
    } while (choice != 6);

    return 0;
}
