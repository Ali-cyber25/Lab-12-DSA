#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node* left;
    Node* right;

    Node(int value)
    {
        data = value;
        left = NULL;
        right = NULL;
    }
};

class BST 
{
public:
    Node* root;

    BST()
    {
        root = NULL;
    }

    Node* insert(Node* root, int value)
    {

        if (root == NULL)
        {
            return new Node(value);
        }

        if (value < root->data) 
        {
            root->left = insert(root->left, value);
        }
        else if (value > root->data) 
        {
            root->right = insert(root->right, value);
        }

        return root;
    }

    void inOrder(Node* root)
    {

        if (root == NULL)
        {
            return;
        }

        inOrder(root->left);

        cout << root->data << " ";

        inOrder(root->right);
    }

    bool search(Node* root, int key)
    {

        if (root == NULL)
        {
            return false;
        }

        if (root->data == key)
        {
            return true;
        }

        if (key < root->data) 
        {
            return search(root->left, key);
        }
        else
        {
            return search(root->right, key);
        }
    }

    void add(int value)
    {
        root = insert(root, value);
    }

    void display() 
    {
        inOrder(root);
    }

    bool find(int key)
    {
        return search(root, key);
    }
};

int main() 
{
    BST tree;

    tree.add(50);
    tree.add(30);
    tree.add(70);
    tree.add(20);
    tree.add(40);
    tree.add(60);
    tree.add(80);

    cout << "BST elements in ascending order: ";
    tree.display();

    int value;
    cout << "\n\nEnter value to search: ";
    cin >> value;

    if (tree.find(value)) 
    {
        cout << value << " found in the BST." << endl;
    }
    else 
    {
        cout << value << " not found in the BST." << endl;
    }

    return 0;
}
