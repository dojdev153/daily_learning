#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(NULL){};
};

void printList(Node* head){
    while(head != NULL){
        cout<<head->data<<" ->";
        head = head->next;
    }
    cout<<"NULL\n";
}

Node* insertAtHead(Node* head, int data){
    Node* n = new Node(data);

    if(head == NULL) return n;

    n->next = head;
    head = n;
    return n;
}

Node* insertAtTail(Node* head, int dat){
    Node* n = new Node(data);

    if(head == NULL) return n;

    Node* temp = head;
    while(temp != NUL) temp = temp->next;
    temp->next = n;
    n->next = NULL;
    return head;     
}

Node* insertAtAnyPosition(Node* head, int data, int pos){
    if(pos < 0) return head;

    if(pos == 0) return insertAtHead(head, data);

    Node* temp = head;
    int i = 0;

    while(temp != NULL && i < pos - 1){
        temp = temp->next;
        i++;
    }

    if(temp == NULL) return head;

    Node* n = new Node(data);
    n->next = temp->next;
    temp->next = n;

    return head;
}

bool search(Node* head, int key){
    Node* temp = head;
    int index = 0;
    while(temp != NULL){
        if(temp->data == key) return true;
        temp = temp->next;
        index++;
    }
    return false;
}

Node* deleteHead(Node *head){
    if(head == NULL) return NULL;

    Node* temp = head;
    head = head->next;
    delete temp;
    return head;
}
Node* deleteAtHead(Node *head){
    Node* temp = head;

    if(head == NULL) return NULL;
    
    if(head->next == NULL){
        delete head;
        return NULL;
    }

    while(tmep->next->next != NULL) temp = temp->next;

    delete temp->next;
    temp->next = NULL;
    return head;
}

Node* deleteAtEnd(Node* head){
    Node* temp = head;
    while(temp->next->next != NULL) temp = temp->next;

    delete temp->next;
    temp->next = NULL;
    return head;
}

Node* deleteAtPos(Node* head, int pos){
    if(pos < 0) return head;

    if(pos == 0) return deleteAtHead(head);

    int i = 0;
    Node* temp = head;
    while(temp != NULL && i < pos - 1) temp = temp->next;
    
    delete temp->next;
    temp->next = NULL;
    return head;
}

Node* reverseList(Node* head){
    Node* curr = head;
    Node* prev = NULL
    Node* n = NULL;

    while(curr != NULL){
        nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = n;        
    }
    return prev;
}

void bubbleSortList(Node* head) {
    if(head == NULL) return;

    bool swapped;
    Node* ptr1;
    Node* last = NULL;

    do{
        swapped = false;
        ptr1 = head;

        while(ptr1->next != last){
            if(ptr1->data > ptr1->next->data){
                swap(ptr1->data, ptr1->next->data);
                swapped = true;
            }
            ptr1 = ptr1->next;
        }
        last = ptr1;
    } while(swapped);
}

Node* getMid(Node* head){
   Node* slow = head;
   Node* fast = head->next;

   while(fast != NULL && fast->next != NULL){
    slow = slow->next;
    fast = fast->next->next;
   }
   return slow;
}
Node* mergeSort(Node* head){
    if(head == NULL || head->next == NULL) return head;

    Node* mid = getMid(head);
    Node* r = mid->next;
    mid->next = NULL;

    Node* l = mergeSort(head);
    r = mergeSort(r);

    return merge(l, r);
}

Node* merge(Node* left, Node* right){
    if(!left) return right;
    if(!right) return left;

    Node* result;

    if(left->data < right->data){
        result = left;
        result->next = merge(left->next, right);
    }else{
        result = right;
        result->next = merge(left, right->next);
    }

    return result;
}