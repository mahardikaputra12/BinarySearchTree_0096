#include <iostream>
#include <string>
using namespace std;

class Node
{
public:
    string info;
    Node *leftchild;
    Node *rightchild;

    // Contructor for the mode class
    Node (string i, Node *1, Node *r)
    {
        info = i;
        leftchild = l;
        rightchild = r;
    }
};