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

    Node* findMinNode(Node* root) {

        if (root->left == NULL) {
            return root;
        }

        return findMinNode(root->left);
    }

    Node* deleteNode(Node* root, int key) 
    {

        if (root == NULL) 
        {
            return root;
        }

        if (key < root->data)
        {
            root->left = deleteNode(root->left, key);
        }

        else if (key > root->data)
        {
            root->right = deleteNode(root->right, key);
        }

        else
        {
            if (root->left == NULL) 
            {
                Node* temp = root->right;

                delete root;

                return temp;
            }

            else if (root->right == NULL) 
            {
                Node* temp = root->left;

                delete root;

                return temp;
            }

            Node* temp = findMinNode(root->right);

            root->data = temp->data;

            root->right = deleteNode(root->right, temp->data);
        }

        return root;
    }

    void add(int value) 
    {
        root = insert(root, value);
    }

    void display()
    {
        inOrder(root);
    }

    void remove(int value)
    {
        root = deleteNode(root, value);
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

    cout << "BST before deletion: ";
    tree.display();

    int value;

    cout << "\n\nEnter value to delete: ";
    cin >> value;

    tree.remove(value);

    cout << "\nBST after deletion: ";
    tree.display();

    cout << endl;

    return 0;
}
