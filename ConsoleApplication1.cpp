#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;        // points  to the leftt child box
    Node* right;            // points to the right child box
}
; 
//  the Function to create a new node
Node* createnode(int value) {
    Node* n = new Node();
    n->data = value;
    n->left = NULL;
    n->right = NULL; 
    return n;
}
; 
// Function for  inserting a number into the tree
Node* insert(Node* parent, int value)
{
    if (parent == NULL) {
        return
            createnode(value);
    }
    if (value < parent->data) {
        parent->left = insert(parent->left, value);
    }

    else if (value > parent->data) {
        parent->right = insert(parent->right, value);

        
    }
    return parent;
} 
// function for inorder printing 
    void inorder(Node * parent) {
        if (parent == NULL)return;
        inorder(parent->left);
        cout << parent->data << " ";
        inorder(parent->right);
    }

    // function for preorder printing 
    void preorder(Node * parent) {
        if (parent == NULL)return;
        ;
        cout << parent->data << " ";
        preorder(parent->left);
        preorder(parent->right);
    }

    // function for postorder printing 
    void postorder(Node * parent) {
        if (parent == NULL)return;
        ;

        postorder(parent->left);
        postorder(parent->right);
        cout << parent->data << " ";
    }

    int main() {

        Node* parent = NULL;
        int choice, value;
        cout << "\n1 Insert\n2 Inorder\n3 Preorder\n4 Postorder\n5 Exit\n";
        

        while (true) {
            cin >> choice;
            switch (choice) {

            case 1:
                cout << "Enter value: ";
                cin >> value;
                parent = insert(parent, value);
                break;

            case 2:
                cout << "In order: ";
                inorder(parent);
                cout << endl;
                break;

            case 3:
                cout << "preorder: ";
                preorder(parent);
                cout << endl;
                break;

            case 4:
                cout << "postorder: ";

                postorder(parent);
                cout << endl;
                break;
            case 5:
                cout << "Exiting program\n";
            return 0;
                break;

            default:
                cout << "Invalid choice\n";
            }
        }
    }