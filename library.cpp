#include <iostream>
#include <string>

using namespace std;

class Book
{
public:
    int bookID;
    string title;
    string author;
    bool isIssued;

    void setBookDetails()
    {
        cout << "\nEnter Book ID: ";
        cin >> bookID;

        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        isIssued = false;

        cout << "\nBook Added Successfully!\n";
    }

    void displayBook()
    {
        cout << "\n--------------------------------";
        cout << "\nBook ID : " << bookID;
        cout << "\nTitle   : " << title;
        cout << "\nAuthor  : " << author;

        if (isIssued)
            cout << "\nStatus  : Issued";
        else
            cout << "\nStatus  : Available";

        cout << "\n--------------------------------\n";
    }
};

Book books[100];
int totalBooks = 0;

void addBook()
{
    books[totalBooks].setBookDetails();
    totalBooks++;
}

void displayBooks()
{
    if (totalBooks == 0)
    {
        cout << "\nNo Books Available in Library!\n";
        return;
    }

    for (int i = 0; i < totalBooks; i++)
    {
        books[i].displayBook();
    }
}

void searchBook()
{
    string searchTitle;
    bool found = false;

    cin.ignore();

    cout << "\nEnter Book Title to Search: ";
    getline(cin, searchTitle);

    for (int i = 0; i < totalBooks; i++)
    {
        if (books[i].title == searchTitle)
        {
            books[i].displayBook();
            found = true;
        }
    }

    if (!found)
    {
        cout << "\nBook Not Found!\n";
    }
}

void issueBook()
{
    int id;
    bool found = false;

    cout << "\nEnter Book ID to Issue: ";
    cin >> id;

    for (int i = 0; i < totalBooks; i++)
    {
        if (books[i].bookID == id)
        {
            found = true;

            if (books[i].isIssued == false)
            {
                books[i].isIssued = true;
                cout << "\nBook Issued Successfully!\n";
            }
            else
            {
                cout << "\nBook Already Issued!\n";
            }
        }
    }

    if (!found)
    {
        cout << "\nBook ID Not Found!\n";
    }
}

void returnBook()
{
    int id;
    bool found = false;

    cout << "\nEnter Book ID to Return: ";
    cin >> id;

    for (int i = 0; i < totalBooks; i++)
    {
        if (books[i].bookID == id)
        {
            found = true;

            if (books[i].isIssued == true)
            {
                books[i].isIssued = false;
                cout << "\nBook Returned Successfully!\n";
            }
            else
            {
                cout << "\nThis Book Was Not Issued!\n";
            }
        }
    }

    if (!found)
    {
        cout << "\nBook ID Not Found!\n";
    }
}

int main()
{
    int choice;

    do
    {
        cout << "\n====================================";
        cout << "\n     LIBRARY MANAGEMENT SYSTEM";
        cout << "\n====================================";

        cout << "\n1. Add Book";
        cout << "\n2. Display Books";
        cout << "\n3. Search Book";
        cout << "\n4. Issue Book";
        cout << "\n5. Return Book";
        cout << "\n6. Exit";

        cout << "\n\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addBook();
            break;

        case 2:
            displayBooks();
            break;

        case 3:
            searchBook();
            break;

        case 4:
            issueBook();
            break;

        case 5:
            returnBook();
            break;

        case 6:
            cout << "\nThank You for Using Library Management System!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}