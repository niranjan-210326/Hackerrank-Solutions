#include <bits/stdc++.h>	

using namespace std;

class Node {
    public:
        int data;
        Node *left;
        Node *right;
        Node(int d) {
            data = d;
            left = NULL;
            right = NULL;
        }
};

class Solution {
    public:
  		Node* insert(Node* root, int data) {
            if(root == NULL) {
                return new Node(data);
            } else {
                Node* cur;
                if(data <= root->data) {
                    cur = insert(root->left, data);
                    root->left = cur;
                } else {
                    cur = insert(root->right, data);
                    root->right = cur;
               }

               return root;
           }
        }

void levelOrder(Node *root) {
    if (root == NULL)
        return;

    // Queue for the level order traversal
    queue<Node*> q;

    // Start with the root node
    q.push(root);

    while (!q.empty()) {
        // Get the front node from the queue
        Node* current = q.front();
        q.pop();

        // Print the data of the current node
        cout << current->data << " ";

        // Enqueue left child
        if (current->left != NULL) {
            q.push(current->left);
        }

        // Enqueue right child
        if (current->right != NULL) {
            q.push(current->right);
        }
    }
}

}; //End of Solution

int main() {
  
    Solution myTree;
    Node* root = NULL;
    
    int t;
    int data;

    std::cin >> t;

    while(t-- > 0) {
        std::cin >> data;
        root = myTree.insert(root, data);
    }
  
	myTree.levelOrder(root);
    return 0;
}
