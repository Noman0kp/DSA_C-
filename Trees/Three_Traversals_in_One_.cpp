#include<iostream>
#include<stack>
#include<utility>
#include<vector>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = right = nullptr;
    }
};

void fxn(Node* root) {

    if(root == nullptr) return;

    vector<int> Pre, In, Post;

    stack<pair<Node*,int>> s;

    s.push({root,1});

    while(!s.empty()) {

        auto &p = s.top();
        
        if(p.second == 1) {
            Pre.push_back(p.first->data);
            p.second++;
            // s.push(p);

            if(p.first->left != nullptr) {
                s.push({p.first->left,1});
            }
        }

          else if(p.second == 2) {
            In.push_back(p.first->data);
            p.second++;
            // s.push(p);

            if(p.first->right != nullptr) {
                s.push({p.first->right,1});
            }
        }

          else {
            Post.push_back(p.first->data);
            s.pop();
        }
    }

    cout<<"PreOrder : ";
    for(int it : Pre) {
        cout<<it<<" ";
    }
    cout<<endl;

    cout<<"InOrder : ";
    for(int it : In) {
        cout<<it<<" ";
    }
    cout<<endl;

    cout<<"PostOrder : ";
    for(int it : Post) {
        cout<<it<<" ";
    }
    cout<<endl;



}


int main() {

   Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);

    fxn(root);

    system("pause");

    return 0;

}