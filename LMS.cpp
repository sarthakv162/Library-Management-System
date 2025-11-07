#include <bits/stdc++.h>
using namespace std;

struct IssuedNode
{
    string bookTitle;
    string studentName;
    IssuedNode *next;
    IssuedNode(string b, string s) : bookTitle(b), studentName(s), next(nullptr) {}
};

class LinkedList
{
    IssuedNode *head;

public:
    LinkedList() : head(nullptr) {}

    void addIssuedBook(string book, string student)
    {
        IssuedNode *newNode = new IssuedNode(book, student);
        newNode->next = head;
        head = newNode;
    }

    void showIssuedBooks()
    {
        cout << "\n📚 Issued Books List:\n";
        IssuedNode *temp = head;
        while (temp)
        {
            cout << "Book: " << temp->bookTitle << " | Issued to: " << temp->studentName << endl;
            temp = temp->next;
        }
        cout << endl;
    }
};

//
// ========== STACK for Transaction History ==========
//
class Stack
{
    vector<string> history;

public:
    void push(string record)
    {
        history.push_back(record);
    }
    void showHistory()
    {
        cout << "\n📜 Transaction History:\n";
        for (int i = history.size() - 1; i >= 0; i--)
        {
            cout << history[i] << endl;
        }
        cout << endl;
    }
};

//
// ========== QUEUE for Waiting List ==========
//
class Queue
{
    queue<string> waitlist;

public:
    void enqueue(string name)
    {
        waitlist.push(name);
    }
    void dequeue()
    {
        if (!waitlist.empty())
        {
            cout << waitlist.front() << " removed from waiting list.\n";
            waitlist.pop();
        }
        else
            cout << "Waiting list is empty.\n";
    }
    void display()
    {
        queue<string> temp = waitlist;
        cout << "\n🕓 Waiting List:\n";
        while (!temp.empty())
        {
            cout << temp.front() << endl;
            temp.pop();
        }
        cout << endl;
    }
};

//
// ========== BST for Books ==========
//
struct BookNode
{
    int id;
    string title;
    BookNode *left;
    BookNode *right;

    BookNode(int i, string t) : id(i), title(t), left(nullptr), right(nullptr) {}
};

class BST
{
    BookNode *root;

    BookNode *insert(BookNode *node, int id, string title)
    {
        if (!node)
            return new BookNode(id, title);
        if (id < node->id)
            node->left = insert(node->left, id, title);
        else
            node->right = insert(node->right, id, title);
        return node;
    }

    BookNode *search(BookNode *node, int id)
    {
        if (!node || node->id == id)
            return node;
        if (id < node->id)
            return search(node->left, id);
        else
            return search(node->right, id);
    }

    void inorder(BookNode *node)
    {
        if (!node)
            return;
        inorder(node->left);
        cout << "Book ID: " << node->id << " | Title: " << node->title << endl;
        inorder(node->right);
    }

public:
    BST() : root(nullptr) {}

    void addBook(int id, string title)
    {
        root = insert(root, id, title);
        cout << "✅ Book '" << title << "' added successfully!\n";
    }

    BookNode *findBook(int id)
    {
        return search(root, id);
    }

    void displayBooks()
    {
        cout << "\n📚 Library Books:\n";
        inorder(root);
        cout << endl;
    }
};

//
// ========== HASH TABLE for Students ==========
//
class HashTable
{
    unordered_map<int, string> students;

public:
    void addStudent(int id, string name)
    {
        students[id] = name;
        cout << "✅ Student '" << name << "' registered successfully!\n";
    }

    string getStudent(int id)
    {
        if (students.find(id) != students.end())
            return students[id];
        return "";
    }

    void displayStudents()
    {
        cout << "\n👩‍🎓 Registered Students:\n";
        for (auto &p : students)
        {
            cout << "ID: " << p.first << " | Name: " << p.second << endl;
        }
        cout << endl;
    }
};

//
// ========== LIBRARY SYSTEM (Main Integration) ==========
//
class Library
{
    BST books;
    HashTable students;
    LinkedList issued;
    Stack transactions;
    Queue waitlist;

public:
    void addBook()
    {
        int id;
        string title;
        cout << "Enter Book ID: ";
        cin >> id;
        cin.ignore();
        cout << "Enter Book Title: ";
        getline(cin, title);
        books.addBook(id, title);
    }

    void registerStudent()
    {
        int id;
        string name;
        cout << "Enter Student ID: ";
        cin >> id;
        cin.ignore();
        cout << "Enter Student Name: ";
        getline(cin, name);
        students.addStudent(id, name);
    }

    void issueBook()
    {
        int id, sid;
        cout << "Enter Book ID: ";
        cin >> id;
        cout << "Enter Student ID: ";
        cin >> sid;

        BookNode *book = books.findBook(id);
        if (!book)
        {
            cout << "❌ Book not found!\n";
            return;
        }

        string student = students.getStudent(sid);
        if (student == "")
        {
            cout << "❌ Student not registered!\n";
            return;
        }

        issued.addIssuedBook(book->title, student);
        transactions.push("Issued '" + book->title + "' to " + student);
        cout << "✅ Book '" << book->title << "' issued to " << student << endl;
    }

    void returnBook()
    {
        string title;
        cout << "Enter Book Title to Return: ";
        cin.ignore();
        getline(cin, title);
        transactions.push("Returned '" + title + "'");
        cout << "📘 Book '" << title << "' returned successfully!\n";
    }

    void addToWaitlist()
    {
        string name;
        cout << "Enter Student Name to Add to Waitlist: ";
        cin.ignore();
        getline(cin, name);
        waitlist.enqueue(name);
        cout << "🕓 Added to waiting list.\n";
    }

    void showBooks() { books.displayBooks(); }
    void showStudents() { students.displayStudents(); }
    void showIssued() { issued.showIssuedBooks(); }
    void showWaitlist() { waitlist.display(); }
    void showHistory() { transactions.showHistory(); }
};

//
// ========== MAIN DRIVER PROGRAM ==========
//
int main()
{
    Library library;
    int choice;

    do
    {
        cout << "\n========== LIBRARY MANAGEMENT SYSTEM ==========\n";
        cout << "1. Add Book\n";
        cout << "2. Register Student\n";
        cout << "3. Issue Book\n";
        cout << "4. Return Book\n";
        cout << "5. Add to Waiting List\n";
        cout << "6. Show All Books\n";
        cout << "7. Show All Students\n";
        cout << "8. Show Issued Books\n";
        cout << "9. Show Waiting List\n";
        cout << "10. Show Transaction History\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            library.addBook();
            break;
        case 2:
            library.registerStudent();
            break;
        case 3:
            library.issueBook();
            break;
        case 4:
            library.returnBook();
            break;
        case 5:
            library.addToWaitlist();
            break;
        case 6:
            library.showBooks();
            break;
        case 7:
            library.showStudents();
            break;
        case 8:
            library.showIssued();
            break;
        case 9:
            library.showWaitlist();
            break;
        case 10:
            library.showHistory();
            break;
        case 0:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}
