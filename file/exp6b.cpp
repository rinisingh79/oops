
#include <iostream>
using namespace std;

struct Node {
    Node* child[26];
    bool isEnd;

    Node() {
        isEnd = false;

        for (int i = 0; i < 26; i++)
            child[i] = NULL;
    }
};

Node* root = new Node();

// INSERT operation
void insert(string word) {
    Node* temp = root;

    for (char ch : word) {
        int index = ch - 'a';

        if (temp->child[index] == NULL)
            temp->child[index] = new Node();

        temp = temp->child[index];
    }

    temp->isEnd = true;
}

// SEARCH operation
bool search(string word) {
    Node* temp = root;

    for (char ch : word) {
        int index = ch - 'a';

        if (temp->child[index] == NULL)
            return false;

        temp = temp->child[index];
    }

    return temp->isEnd;
}

// PREFIX SEARCH operation
bool prefixSearch(string prefix) {
    Node* temp = root;

    for (char ch : prefix) {
        int index = ch - 'a';

        if (temp->child[index] == NULL)
            return false;

        temp = temp->child[index];
    }

    return true;
}

int main() {
    insert("apple");
    insert("app");
    insert("bat");
    insert("ball");

    cout << "Search apple: ";
    cout << (search("apple") ? "Found" : "Not Found");

    cout << "\nSearch bat: ";
    cout << (search("bat") ? "Found" : "Not Found");

    cout << "\nSearch cat: ";
    cout << (search("cat") ? "Found" : "Not Found");

    cout << "\nPrefix app: ";
    cout << (prefixSearch("app") ? "Found" : "Not Found");

    cout << "\nPrefix ba: ";
    cout << (prefixSearch("ba") ? "Found" : "Not Found");

    cout << "\nPrefix ca: ";
    cout << (prefixSearch("ca") ? "Found" : "Not Found");

    return 0;
}
