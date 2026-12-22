#include <iostream>

struct Node{
  int value;
  Node *next;
  Node(int v): value(v), next(nullptr){}
};

Node* append(Node* &head, int val){
  if (head == nullptr){
    return new Node(val);
  }

  Node* curr = head;
  while (curr->next != nullptr){
    curr = curr->next;
  }

  return curr->next = new Node(val);
}

void freeList(Node* &head){
  while (head != nullptr){
    Node* next = head->next; // saving the location of the next node
    delete head; // deleting the current node
    head = next; // making sure the while loop has what's actually
                 // head again, so head being the next node
                 // which is saved in next
  }
}

void reverseList(Node* &head){
  Node* prev = nullptr;
  Node* curr = head;
  while (curr != nullptr){
    Node* next = curr->next; // stores the address of the next node,
                             // so that we don't lose track of it
    curr->next = prev;
    prev = curr;
    curr = next;
  }
  head = prev;
}

void displayList(Node* &head){
  Node* curr = head;
  while (curr != nullptr){
    std::cout << "Value: " << curr->value << std::endl;
    curr = curr->next;
  }
}
int main(){

  Node *h = new Node(20);

  std::cout << "Appending the List now." << std::endl;
  append(h, 30);
  append(h, 40);
  append(h, 80);
  append(h, 90);

  displayList(h);
  std::cout << "Reversing the List now." << std::endl;
  reverseList(h);
  displayList(h);

  freeList(h);
}
