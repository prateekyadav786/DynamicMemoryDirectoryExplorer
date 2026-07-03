#ifndef DIRECTORY_H
#define DIRECTORY_H

#include "Node.h"
#include <string>

class Directory
{
private:
    Node* head;

public:
    Directory();
    ~Directory();

    void createFolder(const std::string& name);
    void displayFolders();
    void deleteFolder(const std::string& name);
    void searchFolder(const std::string& name);
    void renameFolder(const std::string& oldName,
                      const std::string& newName);

    void saveToFile();
    void loadFromFile();
};

#endif

