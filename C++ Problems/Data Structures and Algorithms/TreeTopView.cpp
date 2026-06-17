#include<bits/stdc++.h>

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

void topView(Node *root) {
    if (root == NULL)
        return;

    // Map to store the first node at each horizontal distance
    map<int, int> topNodes;
    // Queue to perform level-order traversal and store (node, horizontal distance)
    queue<pair<Node*, int>> q;

    // Start with the root node at horizontal distance 0
    q.push(make_pair(root, 0));

    while (!q.empty()) {
        pair<Node*, int> current = q.front();
        Node* node = current.first;
        int hd = current.second;
        q.pop();

        // If no node has been added for this horizontal distance yet, add the current node
        if (topNodes.find(hd) == topNodes.end()) {
            topNodes[hd] = node->data;
        }

        // Enqueue the left and right children with updated horizontal distances
        if (node->left != NULL) {
            q.push(make_pair(node->left, hd - 1));
        }
        if (node->right != NULL) {
            q.push(make_pair(node->right, hd + 1));
        }
    }

    // Print the top view, sorted by horizontal distance
    for (auto it : topNodes) {
        cout << it.second << " ";
    }
    cout << endl;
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
  
	myTree.topView(root);
    return 0;
}
