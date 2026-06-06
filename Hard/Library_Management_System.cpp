#include <iostream>
#include <vector>

using namespace std;

class Book {
public:
    int id;
    string title;
    string author;
    bool isBorrowed;

    Book(int i, string t, string a) {
        id = i;
        title = t;
        author = a;
        isBorrowed = false;
    }
};

vector<Book> library;

void addBook() {
    int id;
    string title, author;

    cout << "Enter Book ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, title);

    cout << "Enter Author Name: ";
    getline(cin, author);

    library.push_back(Book(id, title, author));

    cout << "Book added successfully!\n";
}

void viewBooks() {
    if (library.empty()) {
        cout << "No books available.\n";
        return;
    }

    cout << "\nLibrary Books:\n";
    for (auto &book : library) {
        cout << "ID: " << book.id
             << " | Title: " << book.title
             << " | Author: " << book.author
             << " | Status: "
             << (book.isBorrowed ? "Borrowed" : "Available")
             << endl;
    }
}

void borrowBook() {
    int id;
    cout << "Enter Book ID to borrow: ";
    cin >> id;

    for (auto &book : library) {
        if (book.id == id) {
            if (book.isBorrowed) {
                cout << "Book is already borrowed.\n";
            } else {
                book.isBorrowed = true;
                cout << "Book borrowed successfully!\n";
            }
            return;
        }
    }

    cout << "Book not found.\n";
}

void returnBook() {
    int id;
    cout << "Enter Book ID to return: ";
    cin >> id;

    for (auto &book : library) {
        if (book.id == id) {
            if (!book.isBorrowed) {
                cout << "Book is already available.\n";
            } else {
                book.isBorrowed = false;
                cout << "Book returned successfully!\n";
            }
            return;
        }
    }

    cout << "Book not found.\n";
}

int main() {
    int choice;

    do {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. View Books\n";
        cout << "3. Borrow Book\n";
        cout << "4. Return Book\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addBook();
                break;
            case 2:
                viewBooks();
                break;
            case 3:
                borrowBook();
                break;
            case 4:
                returnBook();
                break;
            case 5:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}