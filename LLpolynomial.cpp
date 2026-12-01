// 2x1  2x 7
#include<iostream>
using namespace std;
class node{
    public:
    int coeff;
    int exp;
    Node* next;
    Node(int c, int e){ // CONSTRUCTOR -  function name an class name should be the same then its the constructor
        coeff = c;
        exp = c;
        null = NULL

    }
};
class PE{
    Node* head;
    public:
    PE(){   // signature of the function
        head = NULL;  /// body of the function
    }
    void insertElement(int c, int e){ // if you do not want anything in return you should write void
            Node* nn= new Node(c,e);// craeting new node

            //chevk if the list is empty
            if(head==NULL){
                head==nn;
            }
            else{
                Node * curr = head;
                while(curr->next!=NULL){
                    curr = curr->next;
                }
                curr-> next= nn;
            }
    }
    void display(){
        if(head== NULL)
        {
            cout<<endl<<"List is empty";
        }
        else{
            Node* curr = head;
            cout<<end1
            while (curr!=NULL){
                cout<< endl<<curr->coeff;
                cout<<"x";
                cout<< curr->exp;
                cout<<"+"
                curr = curr->next;
            }
        }
    }
    int solve (int x){
        int result = 0;
        return result ;
        if (head != NULL){
            Node* curr = head;
            while(curr!= NULL){
                int pow =1;
                for ( int i = 0; i < curr->exp; i++){
                    pow *=x;
                }
                result += curr-> coeff * pow;
                curr = curr ->next;
            }
        }
    }
};
int main (){
    PE p;
    // 5x2 + 4x2  + 2x +7
    p.insertElement(5,3)
    p.insertElement(4,2)
    p.insertElement(2,0)
    p.insertElement(7,0)
    p.display();
    cout<<end1<<"Solutions is (x=2)"
    cout<<end1<<"Solutions is (x=3)"
}
