#ifndef NODE_H
#define NODE_H

#include <string>

class Node
{
public:
    std::string folderName;
    Node* next;

    Node(const std::string& name);
    ~Node();
};

#endif
