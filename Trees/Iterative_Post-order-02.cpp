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

    vector<int> ans;

    stack<Node*> s;

    Node* current = root;

    while(current != nullptr || !s.empty()) {

        if(current != nullptr) {
            s.push(current); 
            current = current->left;

            // JESE HI LOOP START HOGA....IT MEETS THIS 'IF' CONDITION KE AGR CURRENT NULL NHI HAI...TO PUSH IT UP THE STACK...AND UPDATE ITS VALUE TO ITS LEFT CHILD. 

            // JB TK CURRENT LEFT JATE JATE NULL NA HO JAYE...TB TK YAHI IF STATEMENT  CHLTA RHEGA....
        }

        // OR JB HUME CURRENT = NULL MILA...TO NEECHE WALA ELSE STATEMENT RUN HOGA...

        // YHA PE CURRENT ABHI S.TOP() K LEFT CHILD K BRABR HAI...MTLB S.TOP() K PAS LEFT ME KUCHH NHI...SO WE'LL GO TO CHECK IT'S RIGHT CHILD.

        else {
            Node* temp = s.top()->right; // TO CHECK IF S.TOP() K PAS RIGHT CHILD HAI K NHI...
            
            if(temp == nullptr) { // AGR RIGHT CHILD NHI HAI...MTLB...IT IS A LEAF NODE. SO POP IT AND PUSH IT TO ans VECTOR.

                temp = s.top();
                s.pop();

                ans.push_back(temp->data);

                // SINCE WE ARE AT THE LEAF NODE...WE HAVE TO SEE IF THIS NODE IS THE RIGHT CHILD OF S.TOP OR NOT.

                // IF YES, THEN IT MEANS BOTH CHILDREN OF S.TOP() ARE VISITED AND HENCE IT'S TIME TO POP S.TOP() AND PRINT IT.

                // IF NO, THEN WE STILL HAVE THE RIGHT SUB-TREE OF S.TOP() TO BE VISITED.

                while(!s.empty() && temp == s.top()->right) {

                    temp = s.top();
                    s.pop();
                    ans.push_back(temp->data );

                }


            }
            
            else {
                current = temp;
            }
            // AGR S.TOP() KA RIGHT CHILD HAI...TO USKE BHI LEFT ME JATE JAYENGE...SO THAT IS WHY....HUM CURRENT KO TEMP K EQUAL KR DENGE....(BECAUSE TEMP IS POINTING TO RIGHT CHILD OF S.TOP())...

        }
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