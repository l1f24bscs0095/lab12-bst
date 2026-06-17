#include <iostream>
using namespace std;

struct BSTNode
{
    int isbn;
    string title;
    BSTNode* left;
    BSTNode* right;

    BSTNode(int i, string t)
    {
        isbn = i;
        title = t;
        left = right = NULL;
    }
};

struct LNode
{
    int isbn;
    string title;
    LNode* next;

    LNode(int i, string t)
    {
        isbn = i;
        title = t;
        next = NULL;
    }
};

BSTNode* insertBST(BSTNode* root, int isbn, string title)
{
    if (root == NULL) return new BSTNode(isbn, title);

    if (isbn < root->isbn)
        root->left = insertBST(root->left, isbn, title);
    else
        root->right = insertBST(root->right, isbn, title);

    return root;
}

LNode* head = NULL;
LNode* tail = NULL;

void bstToList(BSTNode* root)
{
    if (root == NULL) return;

    bstToList(root->left);

    LNode* newNode = new LNode(root->isbn, root->title);

    if (head == NULL)
        head = tail = newNode;
    else
    {
        tail->next = newNode;
        tail = newNode;
    }

    bstToList(root->right);
}

void printList(LNode* temp)
{
    if (temp == NULL) return;

    cout << temp->isbn << " " << temp->title << endl;
    printList(temp->next);
}

int main()
{
    BSTNode* root = NULL;

    int n, isbn;
    string title;

    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> isbn >> title;
        root = insertBST(root, isbn, title);
    }

    bstToList(root);

    printList(head);

    return 0;
}