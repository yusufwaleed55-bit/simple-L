#include <iostream>
#include <string>
using namespace std;
class Book {
private:
    int id;
    string title;
    string author;
    bool isAvailable;
public:
    Book(int bId, string bTitle, string bAuthor) {
        id = bId;
        title = bTitle;
        author = bAuthor;
        isAvailable = true; 
 }
    int getId() { return id; }
    void showInfo() {
        cout << id << ". " << title << " - " << author;
        if (isAvailable)
            cout << " [Available]" << endl;
        else
            cout << " [Borrowed]" << endl;
    }
    void borrowBook() {
        if (isAvailable) {
            isAvailable = false;
            cout << ">> You borrowed: " << title << endl;
        } else {
            cout << ">> Sorry, this book is already borrowed!" << endl;
        }
    }
    void returnBook() {
        if (!isAvailable) {
            isAvailable = true;
            cout << ">> Thank you for returning: " << title << endl;
        } else {
            cout << ">> This book is already in the library!" << endl;
        }
    }
};
int main() {
    Book library[3] = {
        Book(1, "C++ Basics", "Bjarne "),
        Book(2, "Clean Code", "Robert "),
        Book(3, "OOP", "Grady")
    };
    int choice, bookId;
    do {
        cout << "\n--- Library Menu ---\n";
        cout << "1. Show All Books\n";
        cout << "2. Borrow a Book\n";
        cout << "3. Return a Book\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "\n--- Books List ---\n";
            for (int i = 0; i < 3; i++) {
                library[i].showInfo();
            }
        } 
        else if (choice == 2 || choice == 3) {
            cout << "Enter Book ID (1-3): ";
            cin >> bookId;
            if (bookId >= 1 && bookId <= 3) {
                if (choice == 2)
                    library[bookId - 1].borrowBook();
                else
                    library[bookId - 1].returnBook();
            } else {
                cout << "Invalid Book ID!\n";
            }
        }
    } while (choice != 0);

    cout << "Goodbye!\n";
    return 0;
}