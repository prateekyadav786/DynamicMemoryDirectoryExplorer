#include "../include/Directory.h"
#include <iostream>
#include <fstream>
Directory::Directory()
{
    head = nullptr;
}

Directory::~Directory()
{
    while (head != nullptr)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

void Directory::createFolder(const std::string& name)
{
    Node* newNode = new Node(name);

    if (head == nullptr)
    {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != nullptr)
    {
        temp = temp->next;
    }

    temp->next = newNode;
}

void Directory::displayFolders()
{
    Node* temp = head;

    std::cout << "Folders:\n";

    while (temp != nullptr)
    {
        std::cout << "- " << temp->folderName << std::endl;
        temp = temp->next;
    }
}

void Directory::deleteFolder(const std::string& name)
{
    if (head == nullptr)
        return;

    if (head->folderName == name)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node* current = head;

    while (current->next != nullptr &&
           current->next->folderName != name)
    {
        current = current->next;
    }

    if (current->next == nullptr)
        return;

    Node* temp = current->next;
    current->next = temp->next;
    delete temp;
}

void Directory::searchFolder(const std::string& name)
{
    Node* temp = head;

    while (temp != nullptr)
    {
        if (temp->folderName == name)
        {
            std::cout << "Found: " << name << std::endl;
            return;
        }

        temp = temp->next;
    }

    std::cout << "Folder Not Found" << std::endl;
}

void Directory::renameFolder(const std::string& oldName,
                             const std::string& newName)
{
    Node* temp = head;

    while (temp != nullptr)
    {
        if (temp->folderName == oldName)
        {
            temp->folderName = newName;
            return;
        }

        temp = temp->next;
    }
}
 
      void Directory::saveToFile()
{
    std::ofstream file("data/folders.txt");

    Node* temp = head;

    while(temp != nullptr)
    {
        file << temp->folderName << std::endl;
        temp = temp->next;
    }

    file.close();

    std::cout << "Folders saved successfully!" << std::endl;
}
     void Directory::loadFromFile()
{
    std::ifstream file("data/folders.txt");

    std::string name;

    while (getline(file, name))
    {
        createFolder(name);
    }

    file.close();
}
