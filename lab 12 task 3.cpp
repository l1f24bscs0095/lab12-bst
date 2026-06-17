#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* left;
    Node* right;

    Node(int value)
    {
        data = value;
        left = right = NULL;
    }
};

Node* insertBST(Node* root, int value)
{
    if (root == NULL) return new Node(value);

    if (value < root->data)
        root->left = insertBST(root->left, value);
    else
        root->right = insertBST(root->right, value);

    return root;
}

bool isIdentical(Node* r1, Node* r2)
{
    if (r1 == NULL && r2 == NULL) return true;
    if (r1 == NULL || r2 == NULL) return false;

    if (r1->data != r2->data) return false;

    return isIdentical(r1->left, r2->left) &&
        isIdentical(r1->right, r2->right);
}

void inorder(Node* root)
{
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

Node* buildTree(int n)
{
    Node* root = NULL;
    int x;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        root = insertBST(root, x);
    }
    return root;
}

int main()
{
    int n;
    cin >> n;

    Node* t1 = buildTree(n);
    Node* t2 = buildTree(n);

    inorder(t1);
    cout << endl;

    inorder(t2);
    cout << endl;

    if (isIdentical(t1, t2))
        cout << "Identical";
    else
        cout << "Not Identical";

    return 0;
}