
#include "Menu.h"
#include "Input.h"
#include <iostream>
#include <iomanip>

using namespace std;

void runMenu()
{
    Library library;
    bool running = true;

    while (running)
    {
        cout << "\n";
        cout << "====================================================\n";
        cout << "             LIBRARY MANAGEMENT SYSTEM              \n";
        cout << "====================================================\n";
       
        cout << "\n--------------- BOOK MANAGEMENT -------------------\n";
        cout << "  1.  Add New Book\n";
        cout << "  2.  Search Book by ID\n";
        cout << "  3.  Remove Book\n";
        cout << "  4.  Display All Books\n";
        cout << "  5.  Sort Books by ID\n";
        cout << "  6.  Reverse Book List\n";
        cout << "  7.  Show Collection Status\n";

        cout << "\n--------------- STACK (LAB 02) --------------------\n";
        cout << "  8.  Borrow a Book (Push)\n";
        cout << "  9.  Undo Last Borrow (Pop)\n";
        cout << "  10. Display Borrow History\n";

        cout << "\n--------------- QUEUE (LAB 03) --------------------\n";
        cout << "  11. Add Normal Book Request\n";
        cout << "  12. Process Normal Request\n";
        cout << "  13. Display Normal Queue\n";

        cout << "\n------------ PRIORITY QUEUE (LAB 04) --------------\n";
        cout << "  14. Add Priority Request\n";
        cout << "  15. Process Priority Request\n";
        cout << "  16. Display Priority Queue\n";

        cout << "\n------- CIRCULAR LINKED LIST (LAB 06) --------------\n";
        cout << "  17. Display Circular Linked List\n";
        cout << "  18. Rotate Circular Linked List\n";

        cout << "\n-------- DOUBLY LINKED LIST (LAB 07) ---------------\n";
        cout << "  19. Display Forward\n";
        cout << "  20. Display Backward\n";

        cout << "\n------- BINARY SEARCH TREE (LAB 08) ----------------\n";
        cout << "  21. Inorder Traversal\n";
        cout << "  22. Preorder Traversal\n";
        cout << "  23. Postorder Traversal\n";
        cout << "  24. Find Minimum Book ID\n";
        cout << "  25. Find Maximum Book ID\n";

        cout << "\n--------------- OTHER OPERATIONS -------------------\n";
        cout << "  26. Borrow a Book\n";
        cout << "  27. Return a Book\n";
        cout << "  28. Show Pending Returns\n";

        cout << "\n====================================================\n";
        cout << "  0.  EXIT PROGRAM\n";
        cout << "====================================================\n";

        int choice = readInt("\nEnter your choice: ");

        int id, priority;
        Book b;

        switch (choice)
        {
            case 1:
                b = readBook();
                library.addBook(b);
                break;

            case 2:
                id = readInt("Enter Book ID: ");
                if (library.findBook(id, b))
                    cout << b << '\n';
                else
                    cout << "Book not found.\n";
                break;

            case 3:
                id = readInt("Enter Book ID to remove: ");
                library.removeBook(id);
                break;

            case 4:
                library.showAllBooks();
                break;

            case 5:
                library.sortBooks();
                break;

            case 6:
                library.reverseBooks();
                break;

            case 7:
                library.showCollectionStatus();
                break;

            case 8:
            case 26:
                id = readInt("Enter Book ID to borrow: ");
                library.borrowBook(id);
                break;

            case 9:
                library.undoLastBorrow();
                break;

            case 10:
                library.showBorrowHistory();
                break;

            case 11:
                id = readInt("Enter Book ID: ");
                library.addNormalRequest(id);
                break;

            case 12:
                library.processNormalRequest();
                break;

            case 13:
                library.showNormalQueue();
                break;

            case 14:
                id = readInt("Enter Book ID: ");
                priority = readInt("Enter Priority: ");
                library.addPriorityRequest(id, priority);
                break;

            case 15:
                library.processPriorityRequest();
                break;

            case 16:
                library.showPriorityQueue();
                break;

            case 17:
                library.showCircularBooks();
                break;

            case 18:
                library.rotateCircularBooks();
                break;

            case 19:
                library.showDoublyForward();
                break;

            case 20:
                library.showDoublyBackward();
                break;

            case 21:
                library.showBSTInOrder();
                break;

            case 22:
                library.showBSTPreOrder();
                break;

            case 23:
                library.showBSTPostOrder();
                break;

            case 24:
                library.showMinimumBook();
                break;

            case 25:
                library.showMaximumBook();
                break;

            case 27:
                id = readInt("Enter Book ID to return: ");
                library.returnBook(id);
                break;

            case 28:
                library.showPendingReturns();
                break;

            case 0:
                cout << "\n====================================================\n";
                cout << "       Thank You for Using Library Management       \n";
                cout << "====================================================\n";
                running = false;
                break;

            default:
                cout << "\nInvalid choice! Please try again.\n";
        }

        if (running)
        {
            cout << "\n----------------------------------------------------\n";
            cout << "Press Enter to continue...";
            cin.get();
        }
    }
}
