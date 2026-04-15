#include<iostream>
#include<stack>
#include<vector>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

void in(Node *root) {

    if(root == nullptr) return;

    vector<int> ans; // THIS WILL STORE THE FINAL POST-ORDER TRAVERSAL.
    
    stack<Node*> s1, s2;

    s1.push(root);

    while(!s1.empty()) {

        // TAKING THE TOP ELEMENT OF S1 AND PUSHING IN S2

        root = s1.top();
        s1.pop();
        s2.push(root);

        // HERE GOING FOR THE CHILDRENS OF THE NODE JUST ADDED TO S2.

        if(root->left != nullptr) {
            s1.push(root->left);
        }

          if(root->right != nullptr) {
            s1.push(root->right);
        }

    }

    // ONCE S1 IS EMPTY, WE'LL PUSH ALL THE S2 ELEMENTS IN OOUR ans VECTOR. 

    while(!s2.empty()) {
        ans.push_back(s2.top()->data);
        s2.pop();
    }

    for(int it : ans) {
        cout<<it<<" ";
    }
    
}


int main() {

    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);

    in(root);
 

    cout<<endl;
    system("pause");
}