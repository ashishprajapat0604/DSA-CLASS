#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int value;
    Node*  next;
    Node(int val){
      this->value= val;
      this->next= nullptr;
    } 
};

void printlist(Node* head){
    Node* curr= head;

      while(curr){
        cout<<curr->value<<" ->";
        curr=curr->next;
      }
}

void solve(){//
    Node *n = new Node(-1);
    Node *head = n;
    Node* curr= head;
    for(int i=0; i<5; i++){
        Node * n = new Node(i);
        curr->next=n;
        curr= curr->next;
    }
    printlist(head);


 }

int main() {
solve();

}
  