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

    void add(int value) 
    {
        root = insert(root, value);
    }

    void display()
    {
        inOrder(root);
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

    cout << endl;

    return 0;
}
