#include <iostream>
#include "include/Directory.h"

using namespace std;

int main()
{
    Directory dir;

    int choice;
    string name, newName;

    while (true)
    {
        cout << "\n===== Directory Explorer =====\n";
        cout << "1. Create Folder\n";
        cout << "2. Display Folders\n";
        cout << "3. Search Folder\n";
        cout << "4. Delete Folder\n";
        cout << "5. Rename Folder\n";
        cout << "6. Exit\n";
        cout << "Enter Choice: ";

        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Folder Name: ";
                cin >> name;
                dir.createFolder(name);
                break;

            case 2:
                dir.displayFolders();
                break;

            case 3:
                cout << "Search Folder: ";
                cin >> name;
                dir.searchFolder(name);
                break;

            case 4:
                cout << "Delete Folder: ";
                cin >> name;
                dir.deleteFolder(name);
                break;

            case 5:
                cout << "Old Name: ";
                cin >> name;
                cout << "New Name: ";
                cin >> newName;
                dir.renameFolder(name, newName);
                break;

            case 6:
                dir.saveToFile();
                cout << "Goodbye!\n";                dir.saveToFile();
                return 0;

            default:
                cout << "Invalid Choice!\n";
        }
    }
}
