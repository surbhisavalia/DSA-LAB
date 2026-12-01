#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    int prev;
    Node (int d){
        data = d;
        prev = NULL
        next = NULL
    }
    class DLL{
// insert at the begining
        public:
        Node*head;
        DLL()
        {
            head=NULL;
        }
        void insertAtEnd(int d){
            Node* nn= new Node(d);
            if(head==null)
            head = nn; tail=nn;
        }
        else{
            node * curr = head
            while ( curr -> next !=null)
            {curr = curr ->next}
            curr -> nest =nn;
            nn->prev = curr; tail = nn;
        }
    }
// this is for insert in the start
    void insertAtStart(int d)
    {
        Node *nn = new Node(d);
        if(head == null)
        head==n;

    }else{
        nn -> next = head;
        head ->prev = nn;
    }

// displays the  head to tail starts from the first node to the last one
    void display(){
        if(head==null)
        cout<<"Empty List"
    }else{
        Node* curr = head;
        while(curr!=NULL){
            cout<<curr->data;
            curr = curr ->next
            }
    }
// to display from tail to head (backwords)
      void display(){
        if(head==null)
        cout<<"Empty List"
    }else{
        Node* curr = tail;
        while(curr!=NULL){
            cout<<curr->data;
            curr = curr ->prev
            }
    }


    int search(int t)
    {
        if (head == null)return -1
    }else{
        Node*curr=head
        while(curr -> next!= null)
        {
            if(curr)
        }
    }


}