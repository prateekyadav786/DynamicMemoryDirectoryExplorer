#include "../include/Node.h"

Node::Node(const std::string& name)
{
    folderName = name;
    next = nullptr;
}

Node::~Node()
{
}
