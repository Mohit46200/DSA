// we can add or delete nodes in linked list dynamically same as in vectors unlike in __cpp_runtime_arrays
// in array the memory address are in contigeous form but in LL it is not
// each node of LL stores the data (int , string ...etc) and the address of the next node see image 3


#include <iostream>
using namespace std;

class Node{
public:
    int data;   //stores the balue
    Node* next; //stores the address of next node 

    Node(int val){
        data = val;
        next = NULL;
    }

};

class List{
    Node* head;
    Node* tail;

public: 
    List(){
        head = tail = NULL;
    }

    void push_front(int val){
        Node* newNode = new Node(val);
        // Node newNode(val); static(this data will be delete when we came out of push_front i.e we creat heap)
        if(head == NULL){
            head = tail = newNode;
            return ;
        }else{
            newNode->next = head;   //(*newNode).next = head
            head = newNode;
        }
    }
    void push_back(int val){
        Node* newnode = new Node(val);
        if(head == NULL){
            head = tail = newnode;
        }else{
            tail->next = newnode;
            tail = newnode;
        }
    }

    void pop_front(){
        if(head == NULL){
            cout<<"LL is empty";
            return;
        }
        Node* temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
    }
    void pop_back(){
        if(head == NULL){
            cout<<"LL is empty";
            return;
        }
        Node* temp2 = head;
        while(temp2->next !=NULL){
            if(temp2->next == tail){  // or (temp2->next->next == NULL)
                break;
            }
            temp2 = temp2->next;
        }
        temp2->next = NULL;
        delete tail;
        tail = temp2;
    }

    void insert(int val,int pos){
        if(pos==0){
            push_front(val);
            return;
        }
        Node* temp = head;
        Node* newnode = new Node(val);
        int count = 0;
        while(temp != NULL){
            if(count == pos-1){
                newnode->next = temp->next;
                temp->next = newnode;
                
                break;
            }
            count++;
            temp = temp->next;
        }
        
    }

    void printLL(){
        Node* temp = head;
        while(temp != NULL){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
};

int main(){
    List ll;
    ll.push_front(1);
    ll.push_front(2);
    ll.push_front(3);
    ll.push_front(4);
    ll.push_back(5);
    ll.push_back(6);
    ll.push_back(7);
    
    ll.insert(11,6);
    ll.pop_front();
    ll.pop_back();
    ll.printLL();
}